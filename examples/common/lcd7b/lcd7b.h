// SPDX-License-Identifier: Apache-2.0
#pragma once

#include "esp_board_manager_includes.h"

#ifdef __cplusplus
extern "C" {
#endif

enum { LCD7B_WIDTH = 1024, LCD7B_HEIGHT = 600 };

esp_err_t lcd7b_prepare_i2c(void);
#if CONFIG_ESP_BOARD_DEV_DISPLAY_LCD_SUPPORT
esp_err_t lcd7b_panel(int buffers, esp_lcd_panel_handle_t *panel, esp_lcd_panel_io_handle_t *io);
esp_err_t lcd7b_backlight_on(void);
#endif
esp_codec_dev_handle_t lcd7b_codec(bool microphone);
#if CONFIG_ESP_BOARD_DEV_FS_FAT_SUPPORT
esp_err_t lcd7b_mount_media(void);
#endif

#ifdef __cplusplus
}
#endif
