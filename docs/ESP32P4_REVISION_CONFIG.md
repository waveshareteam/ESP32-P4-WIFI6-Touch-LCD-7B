# ESP32-P4 Revision Config

[简体中文](ESP32P4_REVISION_CONFIG_ZH.md)

The repository has exactly two machine-readable ESP32-P4 silicon profiles in
[`examples/config/`](../examples/config/). `rev3_x` is the default for all 18 included ESP-IDF
examples, including the LVGL 9 Brookesia phone example. The ESP-IDF
minimum-revision choice has 1.0 granularity, so the rev1.3 family uses
`REV_MIN_100`; it does not claim that the minimum is exactly 1.3.

| Profile | Defaults | Resolved symbols | Arduino setting |
| --- | --- | --- | --- |
| `rev1_3` | `esp32p4_rev1_3.defaults` | pre-v3 + `REV_MIN_100` | `ChipVariant=prev3` |
| `rev3_x` | `esp32p4_rev3_x.defaults` | post-v3 + `REV_MIN_300` | `ChipVariant=postv3` |

The Arduino examples under [`examples/arduino/`](../examples/arduino/) use the
matching `Chip Variant` menu setting. Arduino CI compiles `postv3` by default;
select `prev3` only for rev1.3 silicon. Arduino-ESP32 3.3.11 labels `postv3` as
"v3.00 or newer", but its production P4 library encodes `REV_MIN_FULL=301`.
Compilation therefore does not prove that an exact v3.0 sample can boot that
library. Confirm the installed silicon before flashing.

Use a fresh project directory for each profile. After board selection, build the Rev1.3 profile from an example directory with the commands below. Do not use Rev3.x firmware on a pre-v3 chip.

```bash
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
SDKCONFIG_DEFAULTS="../../config/esp32p4_rev1_3.defaults" idf.py set-target esp32p4 build
```

The LVGL examples and Arduino use two 1000 Mbit/s lanes and a 52 MHz pixel clock. The RGB888 color-bar test uses the EK79007 driver's 900 Mbit/s setting. The drivers select the DSI PHY clock for the chosen silicon revision at build time.

The standalone examples use the partition table at `0x8000`. The factory app uses `0x9000`. Do not mix bootloaders, partition tables or app images between these layouts.

The factory partition table is at
`0x9000`; generated offsets place `nvsfactory` at `0xa000`, `nvs` at `0x3c000`,
`otadata` at `0x10e000`, `phy_init` at `0x110000`, the speech model at
`0x111000`, the fixed 8 MiB factory app at `0x200000`, and 6 MiB storage at
`0xa00000`. Keep `partitions.csv`, the resolved `sdkconfig`, and the delivered
FactoryOnly image in sync.
