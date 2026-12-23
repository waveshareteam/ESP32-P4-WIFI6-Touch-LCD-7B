# ESP32-P4 芯片版本配置

[English](ESP32P4_REVISION_CONFIG.md)

仓库在 [`examples/config/`](../examples/config/) 中只保留两个机器可读的 ESP32-P4 硅片 profile。纳入
矩阵的 18 个 ESP-IDF 示例默认使用 `rev3_x`，其中包括 LVGL 9 的 Brookesia phone
示例。ESP-IDF 的最小芯片版本选项以 1.0 为粒度，因此 rev1.3 系列使用
`REV_MIN_100`，并不表示最小值精确为 1.3。

| Profile | defaults | 已解析符号 | Arduino 设置 |
| --- | --- | --- | --- |
| `rev1_3` | `esp32p4_rev1_3.defaults` | pre-v3 + `REV_MIN_100` | `ChipVariant=prev3` |
| `rev3_x` | `esp32p4_rev3_x.defaults` | post-v3 + `REV_MIN_300` | `ChipVariant=postv3` |

[`examples/arduino/`](../examples/arduino/) 下的 Arduino 示例必须选择与硅片相符的
`Chip Variant` 菜单选项。Arduino CI 默认编译 `postv3`；只有 rev1.3 硅片才选择
`prev3`。Arduino-ESP32 3.3.11 菜单把 `postv3` 标为“v3.00 or newer”，但 production
P4 预编译库实际写入 `REV_MIN_FULL=301`。因此编译通过不能证明恰好 v3.0 的样片能够
启动该库，烧录前仍需确认实际硅片。

不同芯片版本的固件不能混用。请在干净的示例目录中选板，再按下方命令构建 Rev1.3 配置。

```bash
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_7b
SDKCONFIG_DEFAULTS="../../config/esp32p4_rev1_3.defaults" idf.py set-target esp32p4 build
```

LVGL 示例和 Arduino 使用双通道 DSI，每通道 1000 Mbit/s，像素时钟为 52 MHz。RGB888 彩条示例沿用 EK79007 驱动的 900 Mbit/s。驱动按编译时选定的芯片修订版选择 DSI PHY 时钟。

普通示例的分区表位于 `0x8000`，出厂工程的分区表位于 `0x9000`。两者的引导程序、分区表和应用镜像不能混用。

出厂工程分区表位于 `0x9000`；生成后的
`nvsfactory` 位于 `0xa000`，`nvs` 位于 `0x3c000`，`otadata` 位于 `0x10e000`，
`phy_init` 位于 `0x110000`，语音模型位于 `0x111000`，固定的 8 MiB factory app
位于 `0x200000`，6 MiB 存储位于 `0xa00000`。请保持 `partitions.csv`、解析后的
`sdkconfig` 和交付的 FactoryOnly 镜像一致。
