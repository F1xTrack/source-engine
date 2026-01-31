# source-engine

**Part of the P2Mobile Project**

Source Engine 2013 Android Port (Fork)

This repository is a component of the Portal 2 Mobile Porting Project.

[Back to Main Project](https://github.com/F1xTrack/P2Android)

---

# Source Engine (Android Host)

## Роль в проекте: "Движок для Android"
Это модифицированная версия Source Engine 2013, настроенная для кросс-компиляции под Android (ARM64/v7a) с использованием Android NDK.

## Связь с корнем (`G:\_Projects\Portal2Mobile\`)
*   **Сборочный цех**: Это основная рабочая директория, куда "вживляется" код из `../P2ASW`.
*   **Android App**: Содержит Java-код (в `src/`) и манифест (`AndroidManifest.xml`) для создания APK файла.
*   **Waf Build System**: Использует систему сборки Waf (скрипт `wscript`), которая управляется глобальным скриптом `../build_android.ps1`.

## Ключевые компоненты
*   `game/`: Сюда попадает код Portal 2.
*   `wscript`: Сценарий сборки, определяющий компиляцию библиотек `libclient.so`, `libserver.so`.
*   `build.gradle`: Конфигурация Gradle для упаковки Java-части и нативных библиотек.

