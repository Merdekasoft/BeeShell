cmake_minimum_required(VERSION 3.20)
project(beeshell VERSION 1.0.3 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets DBus Svg)
find_package(qtermwidget6 REQUIRED)
find_package(PkgConfig REQUIRED)
pkg_check_modules(DBUSMENU REQUIRED IMPORTED_TARGET dbusmenu-lxqt)
pkg_check_modules(XCB REQUIRED IMPORTED_TARGET xcb)

# Tombol jendela BOS (SVG dekorasi KWin), dipakai di titlebar buatan sendiri.
set(BOS_BUILD_EXAMPLE OFF CACHE BOOL "" FORCE)
add_subdirectory(qt-integration)

add_executable(beeshell main.cpp)
target_compile_definitions(beeshell PRIVATE BESHELL_VERSION="${PROJECT_VERSION}")
target_link_libraries(beeshell PRIVATE Qt6::Widgets Qt6::DBus
                      PkgConfig::DBUSMENU PkgConfig::XCB qtermwidget6 bos-window-controls)

# KDE Frameworks TIDAK wajib untuk versi dasar ini.
# Kalau nanti mau blur di belakang jendela transparan:
#   find_package(KF6WindowSystem REQUIRED)
#   target_link_libraries(beeshell PRIVATE KF6::WindowSystem)
# lalu panggil KWindowEffects::enableBlurBehind(windowHandle(), true).

include(GNUInstallDirs)
install(TARGETS beeshell RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR})
install(FILES bee-prompt.zsh zshrc palettes.conf DESTINATION ${CMAKE_INSTALL_DATADIR}/beeshell)
install(FILES beeshell.desktop DESTINATION ${CMAKE_INSTALL_DATADIR}/applications)
install(FILES beeshell.svg DESTINATION ${CMAKE_INSTALL_DATADIR}/icons/hicolor/scalable/apps)
install(DIRECTORY fonts/
        DESTINATION ${CMAKE_INSTALL_DATADIR}/fonts/truetype/beeshell
        FILES_MATCHING PATTERN "*.ttf")

# ------------------------------------------------------------------ package .deb
set(CPACK_GENERATOR "DEB")
set(CPACK_PACKAGE_NAME "beeshell")
set(CPACK_PACKAGE_VERSION "${PROJECT_VERSION}")
set(CPACK_PACKAGE_RELEASE 2)
set(CPACK_DEBIAN_PACKAGE_VERSION "${CPACK_PACKAGE_VERSION}-${CPACK_PACKAGE_RELEASE}")
set(CPACK_PACKAGE_CONTACT "lia@local")
set(CPACK_PACKAGE_DESCRIPTION_SUMMARY "BeeShell - Qt6 terminal dengan prompt powerline OpenCode")
set(CPACK_DEBIAN_PACKAGE_MAINTAINER "lia")

set(CPACK_DEBIAN_PACKAGE_SECTION "utils")
set(CPACK_DEBIAN_PACKAGE_PRIORITY "optional")
set(CPACK_DEBIAN_PACKAGE_DESCRIPTION
    "BeeShell - terminal emulator Qt6 + QTermWidget + zsh.
Prompt powerline dua baris dengan palet OpenCode dark, git, dan path berwarna.
Pilihan palet terminal tersedia di menu global dan tersimpan otomatis: OpenCode, Nord, Tokyo Night, GitHub.
Font MesloLGS NF disertakan untuk glyph powerline.")
set(CPACK_DEBIAN_PACKAGE_DEPENDS
    "zsh, fonts-powerline, fonts-noto-color-emoji, libqtermwidget6-2 (>= 2.1.0-1+bee3)")
set(CPACK_DEBIAN_PACKAGE_SHLIBDEPS ON)
set(CPACK_DEBIAN_PACKAGE_CONTROL_EXTRA "${CMAKE_CURRENT_SOURCE_DIR}/postinst" "${CMAKE_CURRENT_SOURCE_DIR}/prerm")

execute_process(COMMAND dpkg --print-architecture
                OUTPUT_VARIABLE BESHELL_DEB_ARCH
                OUTPUT_STRIP_TRAILING_WHITESPACE)
set(CPACK_DEBIAN_PACKAGE_ARCHITECTURE "${BESHELL_DEB_ARCH}")
set(CPACK_PACKAGE_FILE_NAME
    "${CPACK_PACKAGE_NAME}_${CPACK_PACKAGE_VERSION}-${CPACK_PACKAGE_RELEASE}_${BESHELL_DEB_ARCH}")

include(CPack)
