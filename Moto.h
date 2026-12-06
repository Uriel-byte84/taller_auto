#ifndef MOTO_H
#define MOTO_H

#include "Vehiculo.h"

class Moto : public Vehiculo {
private:
    int cilindrada;

public:
    Moto(std::string color, std::string marca, int cilindrada);
    int getCilindrada() const;
    void setCilindrada(int nuevaCilindrada);

    void mostrarInfo() const override;
    void arrancar() override;
    void parar() override;
    void repostar() override;
};

#endif
