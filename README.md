# Artberri QMK Corne Keymap

My custom QMK keymap for [Corne Keyboard](https://github.com/foostan/crkbd).

[![Keymap](./keymap.png)](https://caksoylar.github.io/keymap-drawer?keymap_yaml=H4sIAAAAAAAA_71WW1PTQBR-51cc4wWVBUQUNYqalkLQtISkUMplai-h6bS0NQ0qg_HBf-KjMzqj45vjjDPwT_wl7m6SwzZpC6XVl8y338k559uzZy-N4lHr0JUnAF4f1At166jUKjoVGcpOvVSZdaw3c9TU4D8VmsUDSwZNya9tZAuddqPmFubfLRTmJ6jdcjosyHouZWTzDAFMw06qUyawTiBHIEXg2JbBVI1sMmsScGUwPAJZAnkCGwRWCawR0AksWQ3LtfbCEAmzXSxbBJTAP59OaL676QWUnjFVziyFjF3bdzmzHDArhzU-XomM1ZjHi1jUl14stUYp6bFE5RdLqDQQuk1gi0DS90m6ToN7bAZBlIafJhEZZ7yIQ5qlIDTFDIHZqMhU07UcL8zMbGnL5hbdMcuOJxjUo7bl-E6dsmgIS8BliwbFMNZydJ6AmUA0Z9IJw69Cst3RynW0UWaSZnOm9EnG-WGwFaidKpGharc6Lpvs-IZ6daNNQG0d0OozlGpWBrvgko0mIlgRinkt9epS622TgGaxVfKxUava7n8Sw1ongLSrxlvinoq7SKELuBBhzNR0u9hWo-INjNLNBaeGfLFS8aR0SaZy4YAqoDvVH50JYC0e_poNKsdw_l8UayeM7u-3s2yKgM2z9fP18nJqq8Ivy4M7sYeJeWnDqpwRnLcFvCXgpIA3BZwYuX5-nNnhGu-inB9cjxKmve-KbKQD-eHfvwFlkK5IIXqO6BiRh-g9oilEuxLCgnTJBgtvSh7lA8a7Su-Qrqbn7E2030J0A9EioklE04IuMZIc09v_RGMz3cWI1xDtINpDdB3RbUSvED1B9BTRs75KhmkOaZFGHLHR-B0pi3vKfxiNYWMsa4qphjNOK8ndppbZGrJlegaWtNUVNWtK8YaaI3CXwDyBewTuE1gg8IDAQwKPCNzpfgKNomGkCYgvpWGuKr5QItH9GsKnlkAEK9nvnGDPRlx56eQb1SWdfJLiik8_x8nYP7-Y--lP_v3Kvz_O8YqtnnTaI3t8H_e9QM67ajDGIL-LN4n05-OXcwsTq9P3oV1OfkddxnO7XIL7Cy8TSSaEDQAA)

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
