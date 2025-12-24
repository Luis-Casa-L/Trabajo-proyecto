#include "videojuego.h"

Videojuego::Videojuego(int id, std::string titulo, double precio)
    : id(id), titulo(titulo), precio(precio) {}

int Videojuego::getId() const {
    return id;
}

std::string Videojuego::getTitulo() const {
    return titulo;
}

double Videojuego::getPrecio() const {
    return precio;
}
