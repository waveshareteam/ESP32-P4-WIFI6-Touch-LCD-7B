# 出厂固件

[English](README.md) | [简体中文](README_ZH.md)

| 文件 | 用途 |
| --- | --- |
| [ESP32-P4-WIFI6-Touch-LCD-7B_FactoryOnly_20261105.bin](ESP32-P4-WIFI6-Touch-LCD-7B_FactoryOnly_20261105.bin) | 恢复原版 Brookesia 演示 |

SHA-256 `8eb423480642feef658d80ac9e796e66f212cbd94f0e9e38b8a3ac2862af3e7e`

先核对[芯片修订版](../docs/ESP32P4_REVISION_CONFIG_ZH.md)并备份数据，擦除 Flash 会清空已保存的设置。在本目录运行以下命令，将 PORT 替换为实际串口。

```bash
python -m pip install esptool
python -m esptool --chip esp32p4 --port PORT erase-flash
python -m esptool --chip esp32p4 --port PORT write-flash 0x0 ESP32-P4-WIFI6-Touch-LCD-7B_FactoryOnly_20261105.bin
```

[出厂源码](../examples/factory/README_ZH.md)独立维护，当前编译结果可能与这一历史镜像不同。
