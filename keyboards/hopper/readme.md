# hopper

![hopper](https://github.com/KalleHoppe/Hopper/blob/main/images/hopperMX.jpg)

A 40-key split keyboard (3x6 + 3 thumb keys per half, no outer-column key on the bottom alpha row) with per-half WS2812 underglow.

* Keyboard Maintainer: [Kalle Hoppe](https://github.com/KalleHoppe)
* Hardware Supported: Custom [Hopper PCB](https://github.com/KalleHoppe/Hopper), controller Pro Micro compatible (ATmega32U4, `atmel-dfu` bootloader)
* Hardware Availability: Can be found from most keyboard builder sites.
* QMK keyboard name: `hopper/hoppermx`
* Layout: `LAYOUT_split_3x6_3`

## Getting started

### 1. Required tools

| Tool | Why you need it |
| --- | --- |
| [Git](https://git-scm.com/) | Clone this repository |
| Python 3.9 or newer, plus `pip` | Runs the QMK command line tool |
| [QMK CLI](https://docs.qmk.fm/cli) (`qmk`) | Builds (`qmk compile`) and flashes (`qmk flash`) the firmware |
| AVR toolchain (`avr-gcc`, `avr-libc`, `binutils-avr`) | Compiles for the ATmega32U4 |
| `dfu-programmer` (or [QMK Toolbox](https://github.com/qmk/qmk_toolbox) on Windows/macOS) | Flashes the `.hex` file to the controller |
| `make`, a C compiler and `gcc-arm-none-eabi` (installed by `qmk setup`) | General build dependencies |

Optional:

* [QMK Configurator](https://config.qmk.fm/) to design the keymap in a browser and export a `.json` file.
* `ccache` to speed up repeated builds.

### 2. Install the build environment

On Debian/Ubuntu (including WSL):

```
sudo apt update
sudo apt install git python3 python3-pip build-essential gcc-avr avr-libc binutils-avr dfu-programmer
python3 -m pip install --user qmk
```

Make sure `~/.local/bin` is on your `PATH`, then run:

```
qmk --version
```

Other systems (Windows MSYS2, macOS Homebrew, Arch, Fedora and so on) are covered in the official [QMK build environment setup](https://docs.qmk.fm/newbs_getting_started).

### 3. Get the code

```
git clone https://github.com/KalleHoppe/qmk_firmware.git
cd qmk_firmware
git submodule update --init --recursive
python3 -m pip install --user -r requirements.txt
```

Alternatively run `qmk setup KalleHoppe/qmk_firmware` to clone and set up in one step. Run `qmk doctor` to check your environment. Fix any errors it reports before building. (Missing udev rules are only a problem when flashing from Linux.)

### 4. Compile

From the root of the repository (`qmk_firmware`).

**A keymap that lives in this repository**

```
qmk compile -kb hopper/hoppermx -km default
qmk compile -kb hopper/hoppermx -km sweep
```

`make hopper/hoppermx:default` also works. Note that the keyboard name is `hopper/hoppermx`, not just `hopper`.

**A QMK Configurator `.json` export**

```
qmk compile -j 0 keyboards/hopper/hopper_hoppermx_layout_split_3x6_v5.json
```

The `"keyboard"` value in the JSON must be `hopper/hoppermx`. If it says something else (the Configurator may export `crkbd/r2g`, which has 42 keys instead of 40), change that line before compiling.

The firmware is written to the root of the repository, for example `hopper_hoppermx_default.hex`. `-j 0` builds with all CPU cores. Reusing the same JSON file name makes later builds incremental, and `qmk clean` wipes the build cache.

Tip: the QMK Configurator may use newer keycode names than your checkout. If you get `undeclared` errors, update the checkout against [upstream QMK](https://github.com/qmk/qmk_firmware).

### 5. Flash

Flash **both halves** with the same file, because each half drives its own LEDs and matrix.

1. Put the half in bootloader mode (see [Bootloader](#bootloader)).
2. Flash it:

   ```
   qmk flash -kb hopper/hoppermx -km default
   ```

   or flash a built file with `dfu-programmer`:

   ```
   dfu-programmer atmega32u4 erase --force
   dfu-programmer atmega32u4 flash hopper_hoppermx_default.hex
   dfu-programmer atmega32u4 reset
   ```

3. Repeat for the other half.

WSL cannot see USB devices by default. Either attach the controller with [usbipd-win](https://github.com/dorssel/usbipd-win), or copy the `.hex` file to Windows and flash it with [QMK Toolbox](https://github.com/qmk/qmk_toolbox).

## Features

* Split keyboard over a serial link (soft serial on pin D2), with USB detection to pick the master side.
* WS2812 underglow, 40 LEDs (20 per half). `RGBLIGHT_LED_MAP` reverses the left half so animations run from the outer left to the outer right.
* Mouse keys, media keys, NKRO and Bootmagic Lite.
* Hardware is defined in `hoppermx/keyboard.json`. Matrix, split, WS2812 and RGB settings live there, and extra options are in `hoppermx/config.h` and `hoppermx/rules.mk`.

## Layers (`default` keymap)

| Layer | Purpose |
| --- | --- |
| 0 | QWERTY base |
| 1 | ColemakDH base (`DF(1)`) |
| 2 | Navigation |
| 3 | Symbols |
| 4 | Code symbols |
| 5 | F-keys |
| 6 | Numpad |
| 7 | System |
| 8 | Mouse and media |
| 9 | RGB underglow |
| 10 | Omarchy window navigation (Win+arrows and Win+number) |

## Bootloader

Enter the bootloader in one of these ways:

* **Bootmagic reset**: Hold down the key at (0,0) in the matrix (usually the top left key or Escape) and plug in the keyboard
* **Physical reset button**: Briefly press the button on the back of the PCB - some may have pads you must short instead
* **Keycode in layout**: Press the key mapped to `QK_BOOT` if it is available (the current layouts do not include one)

See the [QMK documentation](https://docs.qmk.fm/) for more information. Brand new to QMK? Start with the [Complete Newbs Guide](https://docs.qmk.fm/#/newbs).
