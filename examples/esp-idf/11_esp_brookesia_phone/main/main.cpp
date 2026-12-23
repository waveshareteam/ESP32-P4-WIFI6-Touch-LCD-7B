/*
 * SPDX-FileCopyrightText: 2023-2025 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: CC0-1.0
 */

#include <new>
#include <vector>

#include "lcd7b_lvgl.h"
#include "esp_brookesia.hpp"
#include "esp_lib_utils.h"

#ifdef ESP_UTILS_LOG_TAG
#undef ESP_UTILS_LOG_TAG
#endif
#define ESP_UTILS_LOG_TAG "Main"

using namespace esp_brookesia;
using namespace esp_brookesia::gui;
using namespace esp_brookesia::systems::phone;

extern "C" void app_main(void)
{
    ESP_UTILS_LOGI("Display ESP-Brookesia phone demo");

    ESP_UTILS_CHECK_NULL_EXIT(lcd7b_start_lvgl(ESP_LV_ADAPTER_ROTATE_180, ESP_LV_ADAPTER_TEAR_AVOID_MODE_DOUBLE_DIRECT, 2), "Start display failed");
    ESP_UTILS_CHECK_ERROR_EXIT(lcd7b_backlight_on(), "Turn on display backlight failed");

    LvLock::registerCallbacks(
        [](int timeout_ms) {
            return esp_lv_adapter_lock(timeout_ms) == ESP_OK;
        },
        []() {
            esp_lv_adapter_unlock();
            return true;
        }
    );

    Phone *phone = new (std::nothrow) Phone();
    ESP_UTILS_CHECK_NULL_EXIT(phone, "Create phone failed");

    Stylesheet *stylesheet = new (std::nothrow) Stylesheet(STYLESHEET_1024_600_DARK);
    ESP_UTILS_CHECK_NULL_EXIT(stylesheet, "Create stylesheet failed");
    ESP_UTILS_CHECK_FALSE_EXIT(phone->addStylesheet(stylesheet), "Add stylesheet failed");
    ESP_UTILS_CHECK_FALSE_EXIT(phone->activateStylesheet(stylesheet), "Activate stylesheet failed");
    delete stylesheet;

    {
        LvLockGuard gui_guard;

        ESP_UTILS_CHECK_FALSE_EXIT(phone->begin(), "Begin failed");

        std::vector<systems::base::Manager::RegistryAppInfo> inited_apps;
        ESP_UTILS_CHECK_FALSE_EXIT(phone->initAppFromRegistry(inited_apps), "Init app registry failed");
        ESP_UTILS_CHECK_FALSE_EXIT(phone->installAppFromRegistry(inited_apps), "Install app registry failed");

        lv_timer_create([](lv_timer_t *timer) {
            time_t now;
            struct tm timeinfo;
            Phone *active_phone = static_cast<Phone *>(timer->user_data);

            ESP_UTILS_CHECK_NULL_EXIT(active_phone, "Invalid phone");

            time(&now);
            localtime_r(&now, &timeinfo);
            ESP_UTILS_CHECK_FALSE_EXIT(
                active_phone->getDisplay().getStatusBar()->setClock(timeinfo.tm_hour, timeinfo.tm_min),
                "Refresh status bar failed"
            );
        }, 1000, phone);
    }
}
