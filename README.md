<div align="center">
  <h1>ESP32-P4-WIFI6-Touch-LCD-7B</h1>
  <p><strong>7-inch 1024 × 600 MIPI-DSI touch development board with ESP32-P4 and ESP32-C6</strong></p>
  <p><strong>English</strong> | <a href="README_ZH.md">简体中文</a></p>
  <p>
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-7B/actions/workflows/build.yml"><img alt="Build" src="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-7B/actions/workflows/build.yml/badge.svg"></a>
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-7B/releases/latest"><img alt="Latest Release" src="https://img.shields.io/github/v/release/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-7B"></a>
    <a href="LICENSE"><img alt="License" src="https://img.shields.io/github/license/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-7B"></a>
  </p>
  <p>
    <a href="https://www.waveshare.com/esp32-p4-wifi6-touch-lcd-7b.htm">🛒 Product</a> &middot;
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-7B/releases/latest">📦 Firmware</a> &middot;
    <a href="examples/esp-idf/">🧩 ESP-IDF</a> &middot;
    <a href="examples/arduino/examples/">🔧 Arduino</a> &middot;
    <a href="https://docs.waveshare.com/ESP32-P4-WIFI6-Touch-LCD-7B/">📖 Documentation</a>
  </p>
  <p><img src="docs/images/esp32-p4-wifi6-touch-lcd-7b.jpg" alt="ESP32-P4-WIFI6-Touch-LCD-7B development board" width="500"></p>
</div>

---

## ✨ Overview

ESP32-P4 drives the display, camera and audio interfaces. The ESP32-C6 handles wireless connectivity over SDIO. Start with a board check or try the [Brookesia factory project](examples/factory/).

| Feature | Device / interface |
| --- | --- |
| MCU | ESP32-P4NRW32 |
| Memory | 32 MB Flash, 32 MB PSRAM |
| Display | 7-inch 1024 × 600 IPS, EK79007, MIPI-DSI |
| Touch | GT911, five-point capacitive touch over I²C |
| Wireless | ESP32-C6, 2.4 GHz Wi-Fi 6 and Bluetooth LE |
| Media | Optional OV5647 camera, ES8311, ES7210 and dual microphones |
| Expansion | microSD, USB 2.0 HS, CAN/TWAI and RS485 |
| Board definition | `waveshare/waveshare_boards` 0.3.9, `esp32_p4_wifi6_touch_lcd_7b` |

## 📦 Quick Start

1. Check the [silicon revision](docs/ESP32P4_REVISION_CONFIG.md). Default builds target Rev3.x.
2. Download a matching example package ending in `-combined.zip` from [Releases](https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-7B/releases), if available.
3. Extract it, install esptool with `python -m pip install esptool` and connect the board over USB.
4. Run `flash_combined.bat PORT` on Windows or `./flash_combined.sh PORT` on Linux. Replace PORT with the board's serial port.

To restore the out-of-box demo, download the file containing `FactoryOnly` from [firmware](firmware/).

## 🧪 Examples

### ESP-IDF

| Example | Main feature |
| --- | --- |
| [00_board_check](examples/esp-idf/00_board_check/) | First-run board, memory, and chip-revision checks |
| [01_how_to_create_project](examples/esp-idf/01_how_to_create_project/) | Minimal project template |
| [02_hello_world](examples/esp-idf/02_hello_world/) | Basic application and logging |
| [03_i2c_tools](examples/esp-idf/03_i2c_tools/) | I2C scanning and diagnostics |
| [04_sdmmc](examples/esp-idf/04_sdmmc/) | microSD card access |
| [05_wifistation](examples/esp-idf/05_wifistation/) | Wi-Fi station through the ESP32-C6 hosted path |
| [06_i2s_codec](examples/esp-idf/06_i2s_codec/) | Board audio input and output |
| [07_color_panel](examples/esp-idf/07_color_panel/) | MIPI-DSI color-bar bring-up |
| [08_lvgl_display_panel](examples/esp-idf/08_lvgl_display_panel/) | LVGL display and GT911 touch integration |
| [09_lvgl_demo_v9](examples/esp-idf/09_lvgl_demo_v9/) | LVGL 9 demo |
| [11_esp_brookesia_phone](examples/esp-idf/11_esp_brookesia_phone/) | ESP-Brookesia application UI |
| [12_usb_extend_screen](examples/esp-idf/12_usb_extend_screen/) | USB extended display |
| [13_rs485_test](examples/esp-idf/13_rs485_test/) | RS485 transmit and receive |
| [14_twai_transmit](examples/esp-idf/14_twai_transmit/) | CAN/TWAI transmit |
| [15_nvs_counter](examples/esp-idf/15_nvs_counter/) | Persistent NVS counter |
| [16_freertos_tasks](examples/esp-idf/16_freertos_tasks/) | FreeRTOS tasks and queues |
| [17_system_monitor](examples/esp-idf/17_system_monitor/) | Serial system diagnostics |
| [18_mp4_player](examples/esp-idf/18_mp4_player/) | MP4 or AVI playback from microSD |

### Arduino

| Example | Main feature |
| --- | --- |
| [01_HelloWorld](examples/arduino/examples/01_HelloWorld/) | Minimal Arduino_GFX EK79007 DSI display bring-up |
| [02_AsciiTable](examples/arduino/examples/02_AsciiTable/) | Arduino_GFX capability and character table |
| [03_Drawing_board](examples/arduino/examples/03_Drawing_board/) | GT911 five-point capacitive touch drawing |
| [04_LVGLV9_Arduino](examples/arduino/examples/04_LVGLV9_Arduino/) | LVGL 9 widgets UI with touch input |
| [05_GFX_ESPWiFiAnalyzer](examples/arduino/examples/05_GFX_ESPWiFiAnalyzer/) | Graphical Wi-Fi scan through the ESP32-C6 coprocessor |
| [06_Camera_Preview](examples/arduino/examples/06_Camera_Preview/) | OV5647 MIPI-CSI camera preview on the display |
| [07_Camera_ISP_Tuning](examples/arduino/examples/07_Camera_ISP_Tuning/) | Live preview with serial ISP/3A controls |
| [08_SD_Card](examples/arduino/examples/08_SD_Card/) | microSD read/write over the SDIO slot |
| [09_Audio_Playback](examples/arduino/examples/09_Audio_Playback/) | ES8311 speaker playback demo |
| [10_Mic_Record](examples/arduino/examples/10_Mic_Record/) | ES7210 microphone capture demo |
| [11_RS485_Echo](examples/arduino/examples/11_RS485_Echo/) | Onboard RS485 UART echo |
| [12_TWAI_Transmit](examples/arduino/examples/12_TWAI_Transmit/) | CAN/TWAI frame transmit through the on-board TJA1051 |

See the [Arduino guide](examples/arduino/) for board settings and [bundled libraries](examples/arduino/libraries/).

## 🛠️ Development Environment

| Framework | Version | Examples |
| --- | --- | ---: |
| ESP-IDF | `v6.1.1` | 18 |
| Arduino-ESP32 | `3.3.11` | 12 |

For an ESP-IDF build, follow the board selection commands in [00_board_check](examples/esp-idf/00_board_check/). The factory source also uses v6.1.1.

## 📚 Resources

- [Board overview](docs/images/ESP32-P4-WIFI6-Touch-LCD-7B-details-1.jpg)
- [Product page](https://www.waveshare.com/esp32-p4-wifi6-touch-lcd-7b.htm)
- [Wiki](https://docs.waveshare.com/ESP32-P4-WIFI6-Touch-LCD-7B/)

## 🤝 Support

- Example or repository problem: [open an issue](https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-7B/issues/new/choose).
- Product usage, hardware or order questions: [Waveshare support](https://service.waveshare.com/).

## 📄 License

Apache License 2.0. See [LICENSE](LICENSE).
