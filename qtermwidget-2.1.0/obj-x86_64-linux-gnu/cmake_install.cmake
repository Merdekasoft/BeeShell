# Install script for directory: /home/lia/Videos/terminal/qtermwidget-2.1.0

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "/usr")
endif()
string(REGEX REPLACE "/$" "" CMAKE_INSTALL_PREFIX "${CMAKE_INSTALL_PREFIX}")

# Set the install configuration name.
if(NOT DEFINED CMAKE_INSTALL_CONFIG_NAME)
  if(BUILD_TYPE)
    string(REGEX REPLACE "^[^A-Za-z0-9_]+" ""
           CMAKE_INSTALL_CONFIG_NAME "${BUILD_TYPE}")
  else()
    set(CMAKE_INSTALL_CONFIG_NAME "RelWithDebInfo")
  endif()
  message(STATUS "Install configuration: \"${CMAKE_INSTALL_CONFIG_NAME}\"")
endif()

# Set the component getting installed.
if(NOT CMAKE_INSTALL_COMPONENT)
  if(COMPONENT)
    message(STATUS "Install component: \"${COMPONENT}\"")
    set(CMAKE_INSTALL_COMPONENT "${COMPONENT}")
  else()
    set(CMAKE_INSTALL_COMPONENT)
  endif()
endif()

# Install shared libraries without execute permission?
if(NOT DEFINED CMAKE_INSTALL_SO_NO_EXE)
  set(CMAKE_INSTALL_SO_NO_EXE "1")
endif()

# Is this installation the result of a crosscompile?
if(NOT DEFINED CMAKE_CROSSCOMPILING)
  set(CMAKE_CROSSCOMPILING "FALSE")
endif()

# Set path to fallback-tool for dependency-resolution.
if(NOT DEFINED CMAKE_OBJDUMP)
  set(CMAKE_OBJDUMP "/usr/bin/objdump")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  list(APPEND CMAKE_ABSOLUTE_DESTINATION_FILES
   "/usr/share/qtermwidget6/translations/qtermwidget_ar.qm;/usr/share/qtermwidget6/translations/qtermwidget_arn.qm;/usr/share/qtermwidget6/translations/qtermwidget_ast.qm;/usr/share/qtermwidget6/translations/qtermwidget_bg.qm;/usr/share/qtermwidget6/translations/qtermwidget_ca.qm;/usr/share/qtermwidget6/translations/qtermwidget_cs.qm;/usr/share/qtermwidget6/translations/qtermwidget_cy.qm;/usr/share/qtermwidget6/translations/qtermwidget_da.qm;/usr/share/qtermwidget6/translations/qtermwidget_de.qm;/usr/share/qtermwidget6/translations/qtermwidget_de_CH.qm;/usr/share/qtermwidget6/translations/qtermwidget_el.qm;/usr/share/qtermwidget6/translations/qtermwidget_es.qm;/usr/share/qtermwidget6/translations/qtermwidget_et.qm;/usr/share/qtermwidget6/translations/qtermwidget_fi.qm;/usr/share/qtermwidget6/translations/qtermwidget_fr.qm;/usr/share/qtermwidget6/translations/qtermwidget_gl.qm;/usr/share/qtermwidget6/translations/qtermwidget_he.qm;/usr/share/qtermwidget6/translations/qtermwidget_hr.qm;/usr/share/qtermwidget6/translations/qtermwidget_hu.qm;/usr/share/qtermwidget6/translations/qtermwidget_it.qm;/usr/share/qtermwidget6/translations/qtermwidget_ja.qm;/usr/share/qtermwidget6/translations/qtermwidget_ko.qm;/usr/share/qtermwidget6/translations/qtermwidget_lg.qm;/usr/share/qtermwidget6/translations/qtermwidget_lt.qm;/usr/share/qtermwidget6/translations/qtermwidget_nb_NO.qm;/usr/share/qtermwidget6/translations/qtermwidget_nl.qm;/usr/share/qtermwidget6/translations/qtermwidget_oc.qm;/usr/share/qtermwidget6/translations/qtermwidget_pl.qm;/usr/share/qtermwidget6/translations/qtermwidget_pt.qm;/usr/share/qtermwidget6/translations/qtermwidget_pt_BR.qm;/usr/share/qtermwidget6/translations/qtermwidget_ru.qm;/usr/share/qtermwidget6/translations/qtermwidget_si.qm;/usr/share/qtermwidget6/translations/qtermwidget_sk.qm;/usr/share/qtermwidget6/translations/qtermwidget_tr.qm;/usr/share/qtermwidget6/translations/qtermwidget_uk.qm;/usr/share/qtermwidget6/translations/qtermwidget_zh_CN.qm;/usr/share/qtermwidget6/translations/qtermwidget_zh_TW.qm")
  if(CMAKE_WARN_ON_ABSOLUTE_INSTALL_DESTINATION)
    message(WARNING "ABSOLUTE path INSTALL DESTINATION : ${CMAKE_ABSOLUTE_DESTINATION_FILES}")
  endif()
  if(CMAKE_ERROR_ON_ABSOLUTE_INSTALL_DESTINATION)
    message(FATAL_ERROR "ABSOLUTE path INSTALL DESTINATION forbidden (by caller): ${CMAKE_ABSOLUTE_DESTINATION_FILES}")
  endif()
  file(INSTALL DESTINATION "/usr/share/qtermwidget6/translations" TYPE FILE FILES
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_ar.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_arn.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_ast.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_bg.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_ca.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_cs.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_cy.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_da.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_de.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_de_CH.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_el.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_es.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_et.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_fi.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_fr.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_gl.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_he.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_hr.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_hu.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_it.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_ja.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_ko.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_lg.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_lt.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_nb_NO.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_nl.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_oc.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_pl.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_pt.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_pt_BR.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_ru.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_si.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_sk.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_tr.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_uk.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_zh_CN.qm"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget_zh_TW.qm"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Devel" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/x86_64-linux-gnu/cmake/qtermwidget6" TYPE FILE FILES "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget6-config-version.cmake")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Devel" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/x86_64-linux-gnu/cmake/qtermwidget6/qtermwidget6-targets.cmake")
    file(DIFFERENT _cmake_export_file_changed FILES
         "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/x86_64-linux-gnu/cmake/qtermwidget6/qtermwidget6-targets.cmake"
         "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/CMakeFiles/Export/a77b8bb371994c78612cdcf05bf1ed55/qtermwidget6-targets.cmake")
    if(_cmake_export_file_changed)
      file(GLOB _cmake_old_config_files "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/x86_64-linux-gnu/cmake/qtermwidget6/qtermwidget6-targets-*.cmake")
      if(_cmake_old_config_files)
        string(REPLACE ";" ", " _cmake_old_config_files_text "${_cmake_old_config_files}")
        message(STATUS "Old export file \"$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/x86_64-linux-gnu/cmake/qtermwidget6/qtermwidget6-targets.cmake\" will be replaced.  Removing files [${_cmake_old_config_files_text}].")
        unset(_cmake_old_config_files_text)
        file(REMOVE ${_cmake_old_config_files})
      endif()
      unset(_cmake_old_config_files)
    endif()
    unset(_cmake_export_file_changed)
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/x86_64-linux-gnu/cmake/qtermwidget6" TYPE FILE FILES "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/CMakeFiles/Export/a77b8bb371994c78612cdcf05bf1ed55/qtermwidget6-targets.cmake")
  if(CMAKE_INSTALL_CONFIG_NAME MATCHES "^([Rr][Ee][Ll][Ww][Ii][Tt][Hh][Dd][Ee][Bb][Ii][Nn][Ff][Oo])$")
    file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/x86_64-linux-gnu/cmake/qtermwidget6" TYPE FILE FILES "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/CMakeFiles/Export/a77b8bb371994c78612cdcf05bf1ed55/qtermwidget6-targets-relwithdebinfo.cmake")
  endif()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Devel" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/qtermwidget6" TYPE FILE FILES
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/lib/qtermwidget.h"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/lib/Emulation.h"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/lib/KeyboardTranslator.h"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/lib/Filter.h"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/lib/qtermwidget_interface.h"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/lib/qtermwidget_export.h"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/lib/qtermwidget_version.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  list(APPEND CMAKE_ABSOLUTE_DESTINATION_FILES
   "/usr/share/qtermwidget6/kb-layouts/")
  if(CMAKE_WARN_ON_ABSOLUTE_INSTALL_DESTINATION)
    message(WARNING "ABSOLUTE path INSTALL DESTINATION : ${CMAKE_ABSOLUTE_DESTINATION_FILES}")
  endif()
  if(CMAKE_ERROR_ON_ABSOLUTE_INSTALL_DESTINATION)
    message(FATAL_ERROR "ABSOLUTE path INSTALL DESTINATION forbidden (by caller): ${CMAKE_ABSOLUTE_DESTINATION_FILES}")
  endif()
  file(INSTALL DESTINATION "/usr/share/qtermwidget6/kb-layouts" TYPE DIRECTORY FILES "/home/lia/Videos/terminal/qtermwidget-2.1.0/lib/kb-layouts/" FILES_MATCHING REGEX "/[^/]*\\.keytab$")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  list(APPEND CMAKE_ABSOLUTE_DESTINATION_FILES
   "/usr/share/qtermwidget6/color-schemes/")
  if(CMAKE_WARN_ON_ABSOLUTE_INSTALL_DESTINATION)
    message(WARNING "ABSOLUTE path INSTALL DESTINATION : ${CMAKE_ABSOLUTE_DESTINATION_FILES}")
  endif()
  if(CMAKE_ERROR_ON_ABSOLUTE_INSTALL_DESTINATION)
    message(FATAL_ERROR "ABSOLUTE path INSTALL DESTINATION forbidden (by caller): ${CMAKE_ABSOLUTE_DESTINATION_FILES}")
  endif()
  file(INSTALL DESTINATION "/usr/share/qtermwidget6/color-schemes" TYPE DIRECTORY FILES "/home/lia/Videos/terminal/qtermwidget-2.1.0/lib/color-schemes/" FILES_MATCHING REGEX "/[^/]*\\.[^/]*schem[^/]*$")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Devel" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/x86_64-linux-gnu/pkgconfig" TYPE FILE FILES "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget6.pc")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Devel" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/x86_64-linux-gnu/cmake/qtermwidget6" TYPE FILE FILES "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/qtermwidget6-config.cmake")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/x86_64-linux-gnu/libqtermwidget6.so.2.1.0"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/x86_64-linux-gnu/libqtermwidget6.so.2"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/x86_64-linux-gnu" TYPE SHARED_LIBRARY FILES
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/libqtermwidget6.so.2.1.0"
    "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/libqtermwidget6.so.2"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/x86_64-linux-gnu/libqtermwidget6.so.2.1.0"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/x86_64-linux-gnu/libqtermwidget6.so.2"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      if(CMAKE_INSTALL_DO_STRIP)
        execute_process(COMMAND "/usr/bin/strip" "${file}")
      endif()
    endif()
  endforeach()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/x86_64-linux-gnu" TYPE SHARED_LIBRARY FILES "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/libqtermwidget6.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  include("/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/CMakeFiles/qtermwidget6.dir/install-cxx-module-bmi-RelWithDebInfo.cmake" OPTIONAL)
endif()

string(REPLACE ";" "\n" CMAKE_INSTALL_MANIFEST_CONTENT
       "${CMAKE_INSTALL_MANIFEST_FILES}")
if(CMAKE_INSTALL_LOCAL_ONLY)
  file(WRITE "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/install_local_manifest.txt"
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
endif()
if(CMAKE_INSTALL_COMPONENT)
  if(CMAKE_INSTALL_COMPONENT MATCHES "^[a-zA-Z0-9_.+-]+$")
    set(CMAKE_INSTALL_MANIFEST "install_manifest_${CMAKE_INSTALL_COMPONENT}.txt")
  else()
    string(MD5 CMAKE_INST_COMP_HASH "${CMAKE_INSTALL_COMPONENT}")
    set(CMAKE_INSTALL_MANIFEST "install_manifest_${CMAKE_INST_COMP_HASH}.txt")
    unset(CMAKE_INST_COMP_HASH)
  endif()
else()
  set(CMAKE_INSTALL_MANIFEST "install_manifest.txt")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  file(WRITE "/home/lia/Videos/terminal/qtermwidget-2.1.0/obj-x86_64-linux-gnu/${CMAKE_INSTALL_MANIFEST}"
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
endif()
