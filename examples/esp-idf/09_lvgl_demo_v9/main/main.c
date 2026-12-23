/*
 * SPDX-FileCopyrightText: 2025 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Apache-2.0
 */
#include "esp_err.h"
#include "lvgl.h"
#include "lcd7b_lvgl.h"
#include "lv_demos.h"

void app_main(void)
{
    lv_display_t *display = lcd7b_start_lvgl(ESP_LV_ADAPTER_ROTATE_180, ESP_LV_ADAPTER_TEAR_AVOID_MODE_TRIPLE_PARTIAL, 3);
    ESP_ERROR_CHECK(display != NULL ? ESP_OK : ESP_FAIL);

    ESP_ERROR_CHECK(lcd7b_backlight_on());

    ESP_ERROR_CHECK(esp_lv_adapter_lock(-1));

    // lv_demo_music();
    // lv_demo_benchmark();
    lv_demo_widgets();

    esp_lv_adapter_unlock();
}
