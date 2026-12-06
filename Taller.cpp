#include "Taller.h"
#include <iostream>

Taller::Taller(int max_vehiculos)
    : max_vehiculos(max_vehiculos), num_vehiculos(0) {
    vehiculos = new Vehiculo*[max_vehiculos];
    for (int i = 0; i < max_vehiculos; i++) {
        vehiculos[i] = nullptr;
    }
}

Taller::~Taller() {
    for (int i = 0; i < num_vehiculos; i++) {
        delete vehiculos[i];
        vehiculos[i] = nullptr;
    }
    delete[] vehiculos;
}

void Taller::meter(Vehiculo* v) {
    if (v == nullptr) {
        std::cout << "Puntero nulo, no se puede agregar." << std::endl;
        return;
    }
    if (num_vehiculos < max_vehiculos) {
        vehiculos[num_vehiculos] = v;
        num_vehiculos++;
        std::cout << "Vehiculo agregado (" << num_vehiculos << "/" << max_vehiculos << ")." << std::endl;
    } else {
        std::cout << "El taller esta lleno. Liberando memoria del vehiculo no ingresado." << std::endl;
        delete v;
    }
}

void Taller::mostrarVehiculos() const {
    if (num_vehiculos == 0) {
        std::cout << "No hay vehiculos en el taller." << std::endl;
        return;
    }
    std::cout << "\n--- VEHICULOS EN EL TALLER ---" << std::endl;
    for (int i = 0; i < num_vehiculos; i++) {
        std::cout << i << ") ";
        vehiculos[i]->mostrarInfo();
    }
}

void Taller::actualizarColor(int indice, const std::string& nuevoColor) {
    if (indice < 0 || indice >= num_vehiculos) {
        std::cout << "Indice invalido." << std::endl;
        return;
    }
    vehiculos[indice]->setColor(nuevoColor);
    std::cout << "Color actualizado correctamente." << std::endl;
}

void Taller::eliminarVehiculo(int indice) {
    if (indice < 0 || indice >= num_vehiculos) {
        std::cout << "Indice invalido." << std::endl;
        return;
    }
    delete vehiculos[indice];
    for (int i = indice; i < num_vehiculos - 1; i++) {
        vehiculos[i] = vehiculos[i + 1];
    }
    num_vehiculos--;
    vehiculos[num_vehiculos] = nullptr;
    std::cout << "Vehiculo eliminado y memoria liberada." << std::endl;
}

void Taller::arreglarVehiculos() {
    if (num_vehiculos == 0) {
        std::cout << "No hay vehiculos para revisar." << std::endl;
        return;
    }
    std::cout << "\n--- REVISION EN TALLER ---" << std::endl;
    for (int i = 0; i < num_vehiculos; i++) {
        vehiculos[i]->repostar();
        vehiculos[i]->arrancar();
        vehiculos[i]->parar();
    }
}

int Taller::getCantidad() const {
    return num_vehiculos;
}
