#include "jugador.h"

Jugador::Jugador(int id, std::string nombre)
    : id(id), nombre(nombre) {}

int Jugador::getId() const {
    return id;
}

std::string Jugador::getNombre() const {
    return nombre;
}
