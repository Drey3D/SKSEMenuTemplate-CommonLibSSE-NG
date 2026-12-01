# SKSEMenuTemplate

Template personal para desarrollar plugins SKSE en C++ utilizando CommonLibSSE-NG y SKSE Menu Framework.

---

- [SKSEMenuTemplate](#sksemenutemplate)
- [CommonLibSSE-NG](#commonlibsse-ng)
- [SKSE Menu Framework](#skse-menu-framework)
- [Requisitos y dependencias](#requisitos-y-dependencias)
- [Variables de entorno](#variables-de-entorno)
- [Archivos importantes](#archivos-importantes)

# CommonLibSSE-NG

Este proyecto está basado en [**HelloWorld-using-CommonLibSSE-NG**](https://github.com/SkyrimDev/HelloWorld-using-CommonLibSSE-NG), creado por **SkyrimDev**, que utiliza [CommonLibSSE-NG](https://github.com/CharmedBaryon/CommonLibSSE-NG) como biblioteca principal para el desarrollo de plugins SKSE.

# SKSE Menu Framework

Utiliza [SKSE Menu Framework](https://github.com/Ryan-rsm-McKenzie/CommonLibSSE) para implementar menús de configuración dentro del juego mediante ImGui.

# Requisitos y dependencias

- C++23
- Visual Studio 2022
- CMake
- vcpkg
- CommonLibSSE-NG
- SKSE Menu Framework
- SimpleIni

# Variables de entorno

| Variable | Descripción |
|---|---|
| `VCPKG_ROOT` | Ruta de instalación de vcpkg. |
| `SKYRIM_FOLDER` | Ruta de instalación de Skyrim. |
| `SKYRIM_MODS_FOLDER` | Ruta de la carpeta de mods de MO2 o Vortex. |

# Archivos importantes

- `CMakeLists.txt`: configuración y compilación del proyecto.
- `CMakePresets.json`: configuración de CMake.
- `vcpkg.json`: dependencias del proyecto.
- `Configuration.h`: variables y valores predeterminados.
- `Settings.h` / `Settings.cpp`: carga y guardado de configuraciones INI.
- `UI.h` / `UI.cpp`: interfaz del menú mediante SKSE Menu Framework.
- `plugin.cpp`: inicialización del plugin y registro de eventos SKSE.