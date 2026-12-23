// SPDX-License-Identifier: Apache-2.0
#pragma once

#include "lcd7b.h"
#include "esp_lv_adapter.h"

#ifdef __cplusplus
extern "C" {
#endif

lv_display_t *lcd7b_start_lvgl(esp_lv_adapter_rotation_t rotation,
                               esp_lv_adapter_tear_avoid_mode_t tear_mode, int buffers);

#ifdef __cplusplus
}
#endif
