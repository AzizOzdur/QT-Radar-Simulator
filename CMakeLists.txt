cmake_minimum_required(VERSION 3.16)

project(saglama LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Core Widgets) # Widgets modülünü ekler
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Core Widgets) # Widgets modülünü ekler

add_executable(saglama
    main.cpp

    location.h

    location.cpp
    wgs_conversions.cpp
    wgs_conversions.h
    wgs_conversions_server.cpp

)
target_link_libraries(saglama Qt${QT_VERSION_MAJOR}::Core Qt${QT_VERSION_MAJOR}::Widgets) # Widgets modülünü bağlar

include(GNUInstallDirs)
install(TARGETS saglama
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
