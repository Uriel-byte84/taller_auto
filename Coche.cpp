#include "Coche.h"
#include <iostream>

Coche::Coche(std::string color, std::string marca, int motor)
    : Vehiculo(color, marca), motor(motor) {}

int Coche::getMotor() const {
    return motor;
}

void Coche::setMotor(int nuevoMotor) {
    motor = nuevoMotor;
}

void Coche::mostrarInfo() const {
    std::cout << "[Coche] Marca: " << marca
              << " | Color: " << color
              << " | Motor: " << motor << std::endl;
}

void Coche::arrancar() {
    std::cout << "[Coche " << marca << "] Encendiendo motor (" << motor << ")..." << std::endl;
}

void Coche::parar() {
    std::cout << "[Coche " << marca << "] Deteniendo coche." << std::endl;
}

void Coche::repostar() {
    std::cout << "[Coche " << marca << "] Cargando combustible." << std::endl;
}
