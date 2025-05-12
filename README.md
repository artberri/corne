# Artberri QMK Corne Keymap

My custom QMK keymap for [Corne Keyboard](https://github.com/foostan/crkbd).

## Installation

### Set Up Your QMK Environment

First of all, setup the qmk home folder in an environment variable, we will use it later.

```sh
export QMK_HOME=$HOME/qmk_firmware
```

Then, run the QMK Setup following the [QMK official guide](https://docs.qmk.fm/newbs_getting_started) for your OS.

> If you are using macOS ensure that you select the Unicode Hex Input: _System Preferences → Keyboard → Input Sources → Unicode Hex Input_

### Installing this config

```sh
# Set the path where you want to clone this repo
export ARTBERRI_CORNE_HOME=/path/to/clone/this/repo
# Clone this repo
git clone git@github.com:artberri/corne.git $ARTBERRI_CORNE_HOME
# Create symlink for the keymap
ln -s $ARTBERRI_CORNE_HOME/src $QMK_HOME/keyboards/crkbd/keymaps/artberri
# Set default keymap
qmk config user.keymap=artberri
```

### Compiling and flashing

```sh
qmk compile
```

Use `qmk flash` or the [QMK Toolbox](https://qmk.fm/toolbox) to flash your keyboard.
