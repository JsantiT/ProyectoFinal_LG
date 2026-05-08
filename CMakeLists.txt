cmake_minimum_required(VERSION 4.2)
project(ProyectoFinal)

set(CMAKE_CXX_STANDARD 20)

add_executable(ProyectoFinal
        Controller/main.cpp
        Vista/Menu.cpp
        Model/EjerciciosBasicos/Cifrar_Datos.cpp
        Model/EjerciciosBasicos/Cifrar_Datos.h
        Controller/EjerciciosController.cpp
        Controller/EjerciciosController.h
        Vista/EjerciciosVista.cpp
        Vista/EjerciciosVista.h
        Model/Validaciones.cpp
        Model/Validaciones.h
        Model/EjerciciosBasicos/Inversos.cpp
        Model/EjerciciosBasicos/Inversos.h
)
