// SPDX-License-Identifier: Apache-2.0
#include "lcd7b_lvgl.h"

lv_display_t *lcd7b_start_lvgl(esp_lv_adapter_rotation_t rotation,
                               esp_lv_adapter_tear_avoid_mode_t tear_mode, int buffers)
{
    esp_lv_adapter_config_t adapter = ESP_LV_ADAPTER_DEFAULT_CONFIG();
    ESP_ERROR_CHECK(esp_lv_adapter_init(&adapter));
    esp_lv_adapter_display_config_t display = {
        .profile = {
            .interface = ESP_LV_ADAPTER_PANEL_IF_MIPI_DSI,
            .rotation = rotation,
            .hor_res = LCD7B_WIDTH,
            .ver_res = LCD7B_HEIGHT,
            .buffer_height = 50,
        },
        .tear_avoid_mode = tear_mode,
    };
    ESP_ERROR_CHECK(lcd7b_panel(buffers, &display.panel, &display.panel_io));
    lv_display_t *screen = esp_lv_adapter_register_display(&display);
    if (!screen) {
        return NULL;
    }

    ESP_ERROR_CHECK(lcd7b_prepare_i2c());
    dev_lcd_touch_config_t *base;
    ESP_ERROR_CHECK(esp_board_manager_get_device_config("lcd_touch", (void **)&base));
    dev_lcd_touch_config_t touch = *base;
    // The demos probe both GT911 addresses without driving a reset line.
    touch.touch_config.rst_gpio_num = GPIO_NUM_NC;
    touch.touch_config.flags.mirror_x = true;
    touch.touch_config.flags.mirror_y = true;
    touch.sub_cfg.i2c.io_i2c_config.scl_speed_hz = 400000;
    ESP_ERROR_CHECK(esp_board_device_override_config("lcd_touch", &touch, sizeof(touch)));
    ESP_ERROR_CHECK(esp_board_manager_init_device_by_name("lcd_touch"));
    dev_lcd_touch_handles_t *handles;
    ESP_ERROR_CHECK(esp_board_manager_get_device_handle("lcd_touch", (void **)&handles));
    esp_lv_adapter_touch_config_t input = ESP_LV_ADAPTER_TOUCH_DEFAULT_CONFIG(screen, handles->touch_handle);
    if (!esp_lv_adapter_register_touch(&input)) {
        return NULL;
    }
    ESP_ERROR_CHECK(esp_lv_adapter_start());
    return screen;
}
