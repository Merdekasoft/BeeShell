# BeeShell

Terminal emulator berbasis **Qt 6 + QTermWidget + zsh** dengan antarmuka modern tanpa titlebar sistem (frameless window).

![BeeShell Screenshot](screenshots/beeshell.png)

## Fitur Utama

- **Frameless window** dengan sudut membulat (10px) dan area resize transparan di tepi
- **Custom window controls** (minimize, maximize, close) dengan ikon Breeze
- **QTermWidget** untuk emulasi terminal VT100/xterm-256color yang lengkap
- **zsh** sebagai shell default dengan konfigurasi modern (prompt, aliases, history)
- **Skema warna OpenCode** (dark theme) terintegrasi
- **Global Menu support** via DBusMenu (KDE Plasma, Unity, XFCE panel)
- **Drag window** dari toolbar/titlebar area
- **Native X11 integration** untuk window management yang proper
- **Settings persistensi** via QSettings (geometry, font, colors)

## Prasyarat

```bash
# Debian / Ubuntu / Pop!_OS
sudo apt install build-essential cmake ninja-build qt6-base-dev qt6-svg-dev \
  libqtermwidget6-dev libdbusmenu-lxqt-dev zsh
```

Atau build QTermWidget dari source (include di repo ini sebagai submodule referensi).

## Build

```bash
cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build -j$(nproc)
./build/BeeShell
```

## Konfigurasi zsh

File `zshrc` dan `bee-prompt.zsh` disertakan untuk setup shell yang optimal:
- Prompt modern dengan git status
- Syntax highlighting
- Autosuggestions
- History substring search
- Directory navigation shortcuts

Copy ke `~/.zshrc` atau gunakan sebagai referensi.

## Palet Warna

Terminal menggunakan skema warna **OpenCode Dark** (berbasis Konsole format):
- Background: #080808
- Foreground: #EEEEEE
- ANSI 16-color palette yang dioptimalkan untuk keterbacaan

File `palettes.conf` berisi definisi palet lengkap.

## Integrasi Desktop

- **Desktop entry**: `beeshell.desktop` untuk menu aplikasi
- **Icon**: `beeshell.svg` (Breeze-style terminal icon)
- **MIME**: `x-scheme-handler/terminal` untuk membuka terminal dari browser/file manager
- **Global Menu**: Mengekspor menu bar ke panel Plasma/Unity via `libdbusmenu-lxqt`

## Struktur Source

```
├── main.cpp              # Entry point, window setup, QTermWidget integration
├── bos_window_controls.h/cpp  # Custom window controls (traffic lights)
├── bee-prompt.zsh        # zsh prompt configuration
├── zshrc                 # zsh main config
├── palettes.conf         # Color scheme (Konsole format)
├── beeshell.desktop      # Desktop entry
├── beeshell.svg          # Application icon
├── fonts/                # Font fallback untuk terminal
├── postinst/prerm        # Debian package scripts
└── CMakeLists.txt        # Build configuration
```

## Dependensi

- Qt 6 (Core, Gui, Widgets, Svg, DBus)
- QTermWidget ≥ 2.1 (terminal emulation widget)
- libdbusmenu-lxqt (global menu export)
- zsh (shell)
- XCB (X11 window management)

## Lisensi

GPL-3.0-or-later
