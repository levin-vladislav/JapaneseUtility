# CMakeList.txt: проект CMake для JapaneseUtility; включите исходный код и определения,
# укажите здесь логику для конкретного проекта.
#
cmake_minimum_required (VERSION 3.21)

# Включение горячей перезагрузки для компиляторов MSVC, если поддерживается.
if (POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<IF:$<AND:$<C_COMPILER_ID:MSVC>,$<CXX_COMPILER_ID:MSVC>>,$<$<CONFIG:Debug,RelWithDebInfo>:EditAndContinue>,$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>>")
endif()

project ("JapaneseUtility"
		 VERSION 0.1)

include_directories("include")
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
# Добавьте источник в исполняемый файл этого проекта.

find_package(Qt6 REQUIRED COMPONENTS
    Core
    Gui
    Widgets
    Multimedia
    Network
)

qt_standard_project_setup()

qt_add_executable(JapaneseUtility #WIN32
    # MAIN
    main.cpp src/JapaneseUtility.h src/JapaneseUtility.cpp

    # SYSTEM
    src/system/GlobalHotkey.cpp src/system/GlobalHotkey.h 
    src/system/SendInput.cpp src/system/SendInput.cpp
    src/system/Clipboard.cpp src/system/Clipboard.h

    # UI
    src/ui/TranslateWidget.cpp src/ui/TranslateWidget.h
    src/ui/AudioWidget.cpp src/ui/AudioWidget.h

    # NETWORKING
    src/networking/NetworkManager.cpp src/networking/NetworkManager.h
    src/networking/IApi.h
    src/networking/KanjiAliveApi.cpp src/networking/KanjiAliveApi.h

    # UTILITIES
    src/utils/KanjiData.cpp src/utils/KanjiData.h
    src/utils/Config.cpp src/utils/Config.h
    src/utils/CacheHolder.cpp src/utils/CacheHolder.h
    src/utils/AudioPlayer.cpp src/utils/AudioPlayer.h
    



)

target_link_libraries(JapaneseUtility PRIVATE
    Qt6::Core
    Qt6::Gui
    Qt6::Widgets
    Qt6::Multimedia
    Qt6::Network
)


# TODO: Добавьте тесты и целевые объекты, если это необходимо.
