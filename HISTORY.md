# History of changes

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
