# Windows flasher for LCD-7B

[简体中文](firmware_ZH.md)

For the original demo, use [factory firmware](../firmware/). Use the [Windows flasher](../.github/flasher/Flash-CI-Firmware.cmd) for the separate Rev3.x validation packages only.

1. Check out the clean branch of a ready pull request. Install Git, [GitHub CLI](https://cli.github.com/), Python and esptool, and authenticate GitHub CLI.
2. Run the **LCD-7B flasher and variant checks** workflow manually on the branch at the same commit. This creates the complete set of segmented packages with revision metadata.
3. Run the launcher from the checkout on Windows. Verify the displayed chip revision and package before starting a write. Confirm each result only after testing the board.

The tool checks the commit, profile, offsets, sizes and SHA-256 hashes. Do not use the SD formatting variant with valuable data on the card. The flasher does not install ESP32-C6 firmware.
