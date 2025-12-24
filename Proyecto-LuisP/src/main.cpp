#include <iostream>
#include "sistema.h"

int main() {
    Sistema sistema;

    // Agregar videojuegos
    sistema.agregarVideojuego(Videojuego(1, "The Last Quest", 59.99));
    sistema.agregarVideojuego(Videojuego(2, "Speed Racer X", 39.99));

    // Agregar jugadores
    sistema.agregarJugador(Jugador(1, "Luis"));
    sistema.agregarJugador(Jugador(2, "Andrea"));

    // Mostrar datos
    sistema.mostrarVideojuegos();
    std::cout << std::endl;
    sistema.mostrarJugadores();

    return 0;
}
