// SPDX-License-Identifier: Apache-2.0
#include "lcd7b.h"
#include "esp_check.h"
#include "esp_vfs_fat.h"
#include "sd_pwr_ctrl_by_on_chip_ldo.h"

static const char *TAG = "lcd7b";

// The standalone applications use port 1 with automatic interrupt priority.
// The factory firmware uses the board pack's port 0 and separate TDM profile.
esp_err_t lcd7b_prepare_i2c(void)
{
    i2c_master_bus_config_t *base;
    ESP_RETURN_ON_ERROR(esp_board_periph_get_config("i2c_master", (void **)&base), TAG, "I2C config");
    if (base->i2c_port == I2C_NUM_1 && base->intr_priority == 0) {
        return ESP_OK;
    }
    i2c_master_bus_config_t bus = *base;
    bus.i2c_port = I2C_NUM_1;
    bus.intr_priority = 0;
    return esp_board_periph_override_config("i2c_master", &bus, sizeof(bus));
}

#if CONFIG_ESP_BOARD_DEV_DISPLAY_LCD_SUPPORT
esp_err_t lcd7b_panel(int buffers, esp_lcd_panel_handle_t *panel, esp_lcd_panel_io_handle_t *io)
{
    dev_display_lcd_config_t *base;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_config("display_lcd", (void **)&base), TAG, "LCD config");
    ESP_RETURN_ON_FALSE(base->lcd_width == LCD7B_WIDTH && base->lcd_height == LCD7B_HEIGHT,
                        ESP_ERR_INVALID_SIZE, TAG, "Wrong panel dimensions");
    dev_display_lcd_config_t lcd = *base;
    lcd.sub_cfg.dsi.dpi_config.num_fbs = buffers;
    ESP_RETURN_ON_ERROR(esp_board_device_override_config("display_lcd", &lcd, sizeof(lcd)), TAG, "Frame buffers");
    ESP_RETURN_ON_ERROR(esp_board_manager_init_device_by_name("display_lcd"), TAG, "LCD init");
    dev_display_lcd_handles_t *handles;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_handle("display_lcd", (void **)&handles), TAG, "LCD handles");
    *panel = handles->panel_handle;
    *io = handles->io_handle;
    return ESP_OK;
}

esp_err_t lcd7b_backlight_on(void)
{
    return esp_board_manager_init_device_by_name("lcd_brightness");
}

#endif

// Retain the standard Philips mono startup clock. The application subsequently
// sets its stream format with esp_codec_dev_open().
static esp_err_t prepare_audio(const char *name)
{
    dev_audio_codec_config_t *base;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_config(name, (void **)&base), TAG, "Codec config");
    dev_audio_codec_config_t codec = *base;
    codec.i2c_cfg.port = I2C_NUM_1;
    codec.i2c_cfg.frequency = 100000;
    if (codec.adc_enabled) {
        codec.codec_adc_cfg.label = "FL,FR";
    } else {
        codec.codec_pa_cfg.hw_gain.pa_voltage = 5.0f;
        codec.codec_pa_cfg.hw_gain.codec_dac_voltage = 3.3f;
    }
    periph_i2s_config_t *source;
    const char *port = codec.i2s_cfg.name;
    ESP_RETURN_ON_ERROR(esp_board_periph_get_config(port, (void **)&source), TAG, "I2S config");
    periph_i2s_config_t audio = *source;
    audio.mode = I2S_COMM_MODE_STD;
    audio.i2s_cfg.std = (i2s_std_config_t) {
        .clk_cfg = I2S_STD_CLK_DEFAULT_CONFIG(22050),
        .slot_cfg = I2S_STD_PHILIP_SLOT_DEFAULT_CONFIG(I2S_DATA_BIT_WIDTH_16BIT, I2S_SLOT_MODE_MONO),
        .gpio_cfg = {
            .mclk = source->i2s_cfg.tdm.gpio_cfg.mclk,
            .bclk = source->i2s_cfg.tdm.gpio_cfg.bclk,
            .ws = source->i2s_cfg.tdm.gpio_cfg.ws,
            .dout = source->i2s_cfg.tdm.gpio_cfg.dout,
            .din = source->i2s_cfg.tdm.gpio_cfg.din,
        },
    };
    ESP_RETURN_ON_ERROR(esp_board_periph_override_config(port, &audio, sizeof(audio)), TAG, "I2S profile");
    return esp_board_device_override_config(name, &codec, sizeof(codec));
}

esp_codec_dev_handle_t lcd7b_codec(bool microphone)
{
    const char *name = microphone ? "audio_adc" : "audio_dac";
    dev_audio_codec_handles_t *handles;
    if (lcd7b_prepare_i2c() != ESP_OK || prepare_audio(name) != ESP_OK ||
        esp_board_manager_init_device_by_name(name) != ESP_OK ||
        esp_board_manager_get_device_handle(name, (void **)&handles) != ESP_OK) {
        return NULL;
    }
    return handles->codec_dev;
}

#if CONFIG_ESP_BOARD_DEV_FS_FAT_SUPPORT
esp_err_t lcd7b_mount_media(void)
{
    // The player uses slot 0 via IO_MUX and the on-chip LDO only. Do not
    // toggle the factory SD power GPIO or enable internal pull-ups here.
    dev_fs_fat_config_t *fs;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_config("fs_sdcard", (void **)&fs), TAG, "SD config");
    sdmmc_host_t host = SDMMC_HOST_DEFAULT();
    host.slot = fs->sub_cfg.sdmmc.slot;
    host.max_freq_khz = fs->frequency;
    sd_pwr_ctrl_ldo_config_t power = { .ldo_chan_id = fs->sub_cfg.sdmmc.ldo_chan_id };
    ESP_RETURN_ON_ERROR(sd_pwr_ctrl_new_on_chip_ldo(&power, &host.pwr_ctrl_handle), TAG, "SD LDO");
    sdmmc_slot_config_t slot = {
        .cd = SDMMC_SLOT_NO_CD, .wp = SDMMC_SLOT_NO_WP,
        .width = fs->sub_cfg.sdmmc.bus_width, .flags = 0,
    };
    esp_vfs_fat_sdmmc_mount_config_t mount = {
        .max_files = fs->vfs_config.max_files,
        .format_if_mount_failed = fs->vfs_config.format_if_mount_failed,
        .allocation_unit_size = 64 * 1024,
    };
    sdmmc_card_t *card;
    return esp_vfs_fat_sdmmc_mount(fs->mount_point, &host, &slot, &mount, &card);
}
#endif
