#include "Moto.h"
#include <iostream>

Moto::Moto(std::string color, std::string marca, int cilindrada)
    : Vehiculo(color, marca), cilindrada(cilindrada) {}

int Moto::getCilindrada() const {
    return cilindrada;
}

void Moto::setCilindrada(int nuevaCilindrada) {
    cilindrada = nuevaCilindrada;
}

void Moto::mostrarInfo() const {
    std::cout << "[Moto]  Marca: " << marca
              << " | Color: " << color
              << " | Cilindrada: " << cilindrada << " cc" << std::endl;
}

void Moto::arrancar() {
    std::cout << "[Moto " << marca << "] Prendiendo moto de " << cilindrada << " cc..." << std::endl;
}

void Moto::parar() {
    std::cout << "[Moto " << marca << "] Deteniendo moto." << std::endl;
}

void Moto::repostar() {
    std::cout << "[Moto " << marca << "] Cargando combustible." << std::endl;
}
