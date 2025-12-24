#ifndef SISTEMA_H
#define SISTEMA_H

#include <vector>
#include "videojuego.h"
#include "jugador.h"

class Sistema {
private:
    std::vector<Videojuego> videojuegos;
    std::vector<Jugador> jugadores;

public:
    void agregarVideojuego(const Videojuego& v);
    void agregarJugador(const Jugador& j);
    void mostrarVideojuegos() const;
    void mostrarJugadores() const;
};

#endif
