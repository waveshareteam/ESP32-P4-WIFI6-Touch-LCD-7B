# Factory firmware

[English](README.md) | [简体中文](README_ZH.md)

| File | Purpose |
| --- | --- |
| [ESP32-P4-WIFI6-Touch-LCD-7B_FactoryOnly_20261105.bin](ESP32-P4-WIFI6-Touch-LCD-7B_FactoryOnly_20261105.bin) | Restore the original Brookesia demo |

SHA-256 `8eb423480642feef658d80ac9e796e66f212cbd94f0e9e38b8a3ac2862af3e7e`

Check the [silicon revision](../docs/ESP32P4_REVISION_CONFIG.md) and back up data first. Erasing flash removes saved settings. Run in this directory with the board’s serial port in place of PORT.

```bash
python -m pip install esptool
python -m esptool --chip esp32p4 --port PORT erase-flash
python -m esptool --chip esp32p4 --port PORT write-flash 0x0 ESP32-P4-WIFI6-Touch-LCD-7B_FactoryOnly_20261105.bin
```

The [factory source](../examples/factory/) is maintained separately. Its current build may differ from this historical image.
