#ifndef TALLER_H
#define TALLER_H

#include "Vehiculo.h"

class Taller {
private:
    int max_vehiculos;
    int num_vehiculos;
    Vehiculo** vehiculos;

public:
    Taller(int max_vehiculos);
    ~Taller();

    void meter(Vehiculo* v);
    void mostrarVehiculos() const;
    void actualizarColor(int indice, const std::string& nuevoColor);
    void eliminarVehiculo(int indice);
    void arreglarVehiculos();
    int getCantidad() const;
};

#endif
