# LCD-7B Windows 烧录工具

[English](firmware.md)

恢复开箱演示请使用[出厂固件](../firmware/README_ZH.md)。[Windows 烧录工具](../.github/flasher/Flash-CI-Firmware.cmd)仅适用于带 Rev3.x 信息的专用验证包。

1. 使用已提交非草稿拉取请求的干净分支。安装 Git、[GitHub CLI](https://cli.github.com/)、Python 和 esptool，并登录 GitHub CLI。
2. 在同一分支、同一提交上手动运行 **LCD-7B flasher and variant checks**，生成带芯片修订版信息的完整分段包。
3. 在 Windows 的仓库目录中运行启动器。核对芯片版本和固件包后再写入，逐项测试实物后再确认结果。

工具会检查提交、芯片配置、偏移、大小及 SHA-256。SD 格式化配置可能清空卡内数据，请使用测试卡。该工具不更新 ESP32-C6 固件。
