#ifndef VIDEOJUEGO_H
#define VIDEOJUEGO_H

#include <string>

class Videojuego {
private:
    int id;
    std::string titulo;
    double precio;

public:
    Videojuego(int id, std::string titulo, double precio);

    int getId() const;
    std::string getTitulo() const;
    double getPrecio() const;
};

#endif
