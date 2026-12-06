#include "Vehiculo.h"

Vehiculo::Vehiculo(std::string color, std::string marca)
    : color(color), marca(marca) {}

Vehiculo::~Vehiculo() {}

std::string Vehiculo::getColor() const {
    return color;
}

std::string Vehiculo::getMarca() const {
    return marca;
}

void Vehiculo::setColor(const std::string& nuevoColor) {
    color = nuevoColor;
}
