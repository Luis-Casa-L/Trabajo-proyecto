#include "sistema.h"
#include <iostream>

void Sistema::agregarVideojuego(const Videojuego& v) {
    videojuegos.push_back(v);
}

void Sistema::agregarJugador(const Jugador& j) {
    jugadores.push_back(j);
}

void Sistema::mostrarVideojuegos() const {
    std::cout << "Lista de Videojuegos:\n";
    for (const auto& v : videojuegos) {
        std::cout << v.getId() << " - " << v.getTitulo()
                  << " ($" << v.getPrecio() << ")\n";
    }
}

void Sistema::mostrarJugadores() const {
    std::cout << "Lista de Jugadores:\n";
    for (const auto& j : jugadores) {
        std::cout << j.getId() << " - " << j.getNombre() << "\n";
    }
}
