#ifndef VEHICULO_H
#define VEHICULO_H

#include <string>

class Vehiculo {
protected:
    std::string color;
    std::string marca;

public:
    Vehiculo(std::string color, std::string marca);
    virtual ~Vehiculo();

    std::string getColor() const;
    std::string getMarca() const;
    void setColor(const std::string& nuevoColor);

    virtual void mostrarInfo() const = 0;
    virtual void arrancar() = 0;
    virtual void parar() = 0;
    virtual void repostar() = 0;
};

#endif
