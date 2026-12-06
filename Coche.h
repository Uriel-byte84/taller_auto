#ifndef COCHE_H
#define COCHE_H

#include "Vehiculo.h"

class Coche : public Vehiculo {
private:
    int motor;

public:
    Coche(std::string color, std::string marca, int motor);
    int getMotor() const;
    void setMotor(int nuevoMotor);

    void mostrarInfo() const override;
    void arrancar() override;
    void parar() override;
    void repostar() override;
};

#endif
