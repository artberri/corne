# Artberri QMK Corne Keymap

My custom QMK keymap for [Corne Keyboard](https://github.com/foostan/crkbd).

[![Keymap](./keymap.png)](https://caksoylar.github.io/keymap-drawer?keymap_yaml=H4sIAAAAAAAC_8VW21ITQRB95yva8YKaBkQUNQqaGwRdIOwGQrhUDMmSpLIkcbOoKVwf_BMerdIqLd8sq6wif-KXODO7aScXQkKivmydPj3d09Pd2zNWtlE9doITAK-Oypmy2TioZu18EHJ2-SA_Y5uvZ7nKkosyleyRGQQtlF7fTGbqNavkZObezmfmJrjetOvCyUYqpifTAgFMwW6snkPYQEghxBB0hCRCGmETYQVhHSGBEDUt0zH3WxZho5bNmQghhJNiEIz0algzEBwOXZ9KrBlxyURbTLF06EhmyWeWj0tSXu6Q410Wz7u8vnC7ttY4xR4zHn72gCL1fewgbCNEELYQwghrCKt8MfLF0wgzndvFKo5puy0fQhdxbAtB6BK2kbNdRWXE9WQkKUJo1HjiHTtbqSNY5iFfzKRPCLDeBhyLPKrKkK6vp7gOKA5Q1WurYd2zjNTqWq7cZmp50U_GGzU7oE8KneeOKg0nXpCFYrXuiAyOT0wUNmsI8eoRbwuBYpV8fxMq0WhB-HXjWLZPohCtvqkgaKaopYf1UqHo_JNg_odIbaqSxHmtq8q8Tdx2k6Jp5d2-Xto5v4GDg-VMbsprE0ipQlQVdCGQlPTrKnD6b2Rqt-Xd-_v-7BZSsOFjni4-T3whoq0oS5b692MPlbDSho1yWjHeUfC2giMK3lJweOT8eX5mhuu689qqnfJcJzoJo3joqGxH88mBf37v8aF7hbXQM0InhFxC7wgFCO0xghl2yfZq3Y7Sy3vyd5XQTUK3WOvekKnx2RukXyA02XPlFOtdMxZkg484cew92ugaoV1C-4SuE7pN6CWhJ4QWCT1ll-idrinGFhaZO7RdOycvz6D6e3kPoTH8I0tayIiPe8jzU2sry_Gkwbp7axbhLsIcwj2E-wjzCA8QHiI8QrjT_gIaJYaRDqA-r4a5sGSZVKL9kUTvs8EvMflspMKzsy88MHZ2yrpDbn5kFx6r-UOYN7_L72f5_caGHA2seXquifJ_n3uVXHTpkI9-doN3Cfv14RMbtvzNr0ObnP1kI8-KMXG_ARHEmZtzDQAA)

## Installation

### Set Up Your QMK Environment

First of all, setup the qmk home folder in an environment variable, we will use it later.

```sh
export QMK_HOME=$HOME/qmk_firmware
```

Then, run the QMK Setup following the [QMK official guide](https://docs.qmk.fm/newbs_getting_started) for your OS.

> If you are using macOS ensure that you select the Unicode Hex Input: _System Preferences → Keyboard → Input Sources → Unicode Hex Input_
>
> On Linux, switch the keyboard to Linux mode (see [macOS and Linux](#macos-and-linux)). Unicode characters are then typed with <kbd>Ctrl</kbd>+<kbd>Shift</kbd>+<kbd>U</kbd>, which works out of the box on Ubuntu (IBus).

### Installing this config

```sh
# Set the path where you want to clone this repo
export ARTBERRI_CORNE_HOME=/path/to/clone/this/repo
# Clone this repo
git clone git@github.com:artberri/corne.git $ARTBERRI_CORNE_HOME
# Create symlink for the keymap
ln -s $ARTBERRI_CORNE_HOME/src $QMK_HOME/keyboards/crkbd/keymaps/artberri
# Set default keyboard
qmk config user.keyboard=crkbd/rev1
# Set default keymap
qmk config user.keymap=artberri
```

### Compiling and flashing

```sh
qmk compile
```

Use `qmk flash` or the [QMK Toolbox](https://qmk.fm/toolbox) to flash your keyboard.

## macOS and Linux

The keymap is designed for macOS. The `MAC_LNX` key (Numbers layer, <kbd>Y</kbd> position) switches the keyboard to Linux mode and back:

- Control and Command are swapped, so the same keys give <kbd>Ctrl</kbd>+<kbd>C</kbd> on Linux where they give <kbd>⌘</kbd>+<kbd>C</kbd> on macOS.
- Unicode characters are typed with <kbd>Ctrl</kbd>+<kbd>Shift</kbd>+<kbd>U</kbd> instead of macOS's Unicode Hex Input.

The mode is saved on the keyboard, so it survives unplugging.

## Left screen

```
┌───┐
│   │
│ N │
│ U │  Active layer
│ M │
│ B │
│ E │
│ R │
│   │
├───┤
│1X5│  Last key pressed: row X column
├───┤
│⌘⌥+│  Modifiers held: ⌘ ⌥ ⌃ on macOS, C A S (Ctrl, Alt, Super) on Linux,
├───┤  a small cross when not held, HYP or MEH for Hyper and Meh
│MAC│  Mode: MAC or LNX
└───┘
```
