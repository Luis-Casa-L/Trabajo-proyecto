#ifndef JUGADOR_H
#define JUGADOR_H

#include <string>

class Jugador {
private:
    int id;
    std::string nombre;

public:
    Jugador(int id, std::string nombre);

    int getId() const;
    std::string getNombre() const;
};

#endif
