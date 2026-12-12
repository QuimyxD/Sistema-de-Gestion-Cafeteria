cmake_minimum_required(VERSION 3.21)
project(GymControl_Clase1 VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

find_package(Qt6 6.11 REQUIRED COMPONENTS Widgets)

qt_add_executable(GymControl_Clase1
    main.cpp
    mainwindow.h
    mainwindow.cpp
    mainwindow.ui
    socio.h
    membresia.h
    pagos.h
    asistencia.h
    gimnasio.h
    membresia.cpp
    images.qrc
    socio.cpp
    pagos.cpp
    asistencia.cpp
    gimnasio.cpp
    equipos.h equipos.cpp
    equipos.cpp
    mantenimiento.h mantenimiento.cpp
    mantenimiento.cpp
)

target_link_libraries(GymControl_Clase1 PRIVATE Qt6::Widgets)
