// SPDX-License-Identifier: Apache-2.0
#pragma once

// Arduino mapping of waveshare_boards 0.3.9 / esp32_p4_wifi6_touch_lcd_7b.
// Peripheral indices, clocks and touch polling remain native to the sketches.
#include <hal/gpio_types.h>

namespace lcd7b {
constexpr gpio_num_t sda = GPIO_NUM_7;
constexpr gpio_num_t scl = GPIO_NUM_8;
constexpr gpio_num_t panel_reset = GPIO_NUM_33;
constexpr gpio_num_t backlight = GPIO_NUM_32;
constexpr gpio_num_t amp_enable = GPIO_NUM_53;
constexpr gpio_num_t mclk = GPIO_NUM_13;
constexpr gpio_num_t bclk = GPIO_NUM_12;
constexpr gpio_num_t lrck = GPIO_NUM_10;
constexpr gpio_num_t dout = GPIO_NUM_9;
constexpr gpio_num_t din = GPIO_NUM_11;
constexpr gpio_num_t sd_clk = GPIO_NUM_43;
constexpr gpio_num_t sd_cmd = GPIO_NUM_44;
constexpr gpio_num_t sd_d0 = GPIO_NUM_39;
constexpr gpio_num_t sd_d1 = GPIO_NUM_40;
constexpr gpio_num_t sd_d2 = GPIO_NUM_41;
constexpr gpio_num_t sd_d3 = GPIO_NUM_42;
}
