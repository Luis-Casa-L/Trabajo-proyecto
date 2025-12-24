cmake_minimum_required(VERSION 3.10)
project(Proyecto-LuisP)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_executable(Proyecto-LuisP
    src/main.cpp
    src/videojuego.cpp
    src/jugador.cpp
    src/sistema.cpp
)
