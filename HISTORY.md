# History of changes

## v0.3

- The game now runs on an Adafruit Fruit Jam with the [Fruit Jam Touch Deck 2.8"](https://www.adafruit.com/product/6562) display instead of a monitor, with sound from the speaker or the headphone jack of the Fruit Jam. See [Fruit Jam Touch Deck](https://github.com/PicoPlus-devel/pico-dragonslair#fruit-jam-touch-deck) in the readme.
- A USB controller that briefly stopped responding stayed unresponsive until it was plugged in again. It now recovers by itself.
- *Fruit Jam Volume Control* in the settings menu is now called *Volume* and also sets the level of the Feather RP2350 with the TLV320DAC3100 and the audio jack of the Olimex RP2040-PICO-PC. A short tune plays while it is selected, so you can hear the level.
- Includes the changes of v0.2_bl (see [HISTORY.md](https://github.com/PicoPlus-devel/pico-dragonslair/blob/main/HISTORY.md)), which so far were only in pico-bootLoader's SD-card archive.

## v0.2

- The game now runs on the [Pico Computer 3](https://github.com/UKTailwind/Pico-Computer-3): HDMI, sound through HDMI or the audio jack, USB controllers, and NES or SNES controllers and a Wii Classic controller on the I/O header. The pin assignment may still change. See [Pico Computer 3](https://github.com/PicoPlus-devel/pico-infonesPlus#pico-computer-3) in the pico-infonesPlus readme. Thanks to javavi.
- The game now runs on a PCB for the Waveshare RP2350-PiZero, designed by szuping: HDMI, sound through HDMI or the audio jack, a USB controller on the PIO-USB port, NES and SNES controller ports, and a socket for an ESP32 module that connects Bluetooth controllers through [BlueRetro](https://github.com/darthcloud/blueretro). The PCB design is not yet available. See [PCB with Waveshare RP2350-PiZero](https://github.com/PicoPlus-devel/pico-infonesPlus#pcb-with-waveshare-rp2350-pizero) in the pico-infonesPlus readme.
- NES and SNES controllers on the controller ports are now read with the same timing as a real console, on all boards. Thanks to javavi.
- Under pico-bootLoader, the settings menu entry that goes back to the bootloader is now called **Return to boot loader**.
- Fixed: on boards with HSTX video, with *Display Mode* set to DVI, the picture could randomly drop out, and now and then a single line was shown shifted to the right for one frame.
- Pico Computer 3 (updated 15 November 2026): the NES and SNES controllers on the I/O header moved to other pins. See [Pico Computer 3](https://github.com/PicoPlus-devel/pico-infonesPlus#pico-computer-3) in the pico-infonesPlus readme for the new pins, and download `picoDragonsLair_PicoComputer3_arm.uf2` again.

## v0.2_bl

This version is built for [pico-bootLoader](https://github.com/PicoPlus-devel/pico-bootLoader) only, and is included in its SD-card archive. It has no release of its own: without pico-bootLoader, keep using v0.2.

- **Attract mode.** pico-bootLoader's new attract mode can now start the game when its data is on the card; it then plays its own demo. Press any button to play yourself.
- Built with Pico SDK 2.3.1. This leaves a little more memory free, about 4.4 KB.

## v0.1.2

- With a USB keyboard, Enter selects and Esc goes back in the menus.
- Fixed: on the Adafruit Fruit Jam and other boards with PIO-USB, USB controllers were often not found at start-up.

## v0.1.1

- The release now includes updateAll.exe, which installs the ROM set `dlair.zip` on the SD card from a Windows computer. The readme explains how to use it. The laserdisc is still converted with ld2pico.exe.

## v0.1

Initial release.

- Dragon's Lair (US revision F2) with the laserdisc pictures and sound, on every RP2350 board of this family. PSRAM is not needed.
- The laserdisc is read from the SD card while the game runs. It is converted once from MAME's `dlair.chd` into `lair.pld`, about 260 MB, with **ld2pico.exe**, a small Windows program released with this version (on Linux, build the same converter from the source).
- The score, lives and credits of the cabinet's LED scoreboard are shown along the top of the picture. SELECT + B switches them off and on.
- Can be started from pico-bootLoader, where it appears in the Arcade category.
