#include <iostream>
#include <string>
#include "Taller.h"
#include "Coche.h"
#include "Moto.h"

void limpiarBuffer() {
    std::cin.clear();
}

int main() {
    int capacidad = 0;
    std::cout << "Capacidad maxima del taller: ";
    std::cin >> capacidad;
    if (capacidad <= 0) capacidad = 5;

    Taller taller(capacidad);

    // Instanciacion dinamica de clases hijas (nunca new Vehiculo)
    taller.meter(new Coche("Rojo", "Toyota", 1600));
    taller.meter(new Moto("Negra", "Honda", 150));

    int opcion = -1;
    while (opcion != 0) {
        std::cout << "\n=== MENU TALLER ===" << std::endl;
        std::cout << "1. Mostrar Vehiculos" << std::endl;
        std::cout << "2. Agregar Vehiculo" << std::endl;
        std::cout << "3. Actualizar Vehiculo (color)" << std::endl;
        std::cout << "4. Eliminar Vehiculo" << std::endl;
        std::cout << "5. Arreglar / Probar Vehiculos" << std::endl;
        std::cout << "0. Salir" << std::endl;
        std::cout << "Elegi una opcion: ";
        std::cin >> opcion;

        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Entrada invalida." << std::endl;
            continue;
        }

        if (opcion == 1) {
            taller.mostrarVehiculos();
        } else if (opcion == 2) {
            int tipo = 0;
            std::string color, marca;
            std::cout << "Tipo (1 = Coche, 2 = Moto): ";
            std::cin >> tipo;
            std::cout << "Marca: ";
            std::cin >> marca;
            std::cout << "Color: ";
            std::cin >> color;

            if (tipo == 1) {
                int motor = 0;
                std::cout << "Valor de motor (int): ";
                std::cin >> motor;
                Vehiculo* nuevo = new Coche(color, marca, motor);
                taller.meter(nuevo);
            } else if (tipo == 2) {
                int cilindrada = 0;
                std::cout << "Cilindrada en cc (int): ";
                std::cin >> cilindrada;
                Vehiculo* nuevo = new Moto(color, marca, cilindrada);
                taller.meter(nuevo);
            } else {
                std::cout << "Tipo de vehiculo no valido." << std::endl;
            }
        } else if (opcion == 3) {
            taller.mostrarVehiculos();
            if (taller.getCantidad() > 0) {
                int idx = -1;
                std::string nuevoColor;
                std::cout << "Indice a actualizar: ";
                std::cin >> idx;
                std::cout << "Nuevo color: ";
                std::cin >> nuevoColor;
                taller.actualizarColor(idx, nuevoColor);
            }
        } else if (opcion == 4) {
            taller.mostrarVehiculos();
            if (taller.getCantidad() > 0) {
                int idx = -1;
                std::cout << "Indice a eliminar: ";
                std::cin >> idx;
                taller.eliminarVehiculo(idx);
            }
        } else if (opcion == 5) {
            taller.arreglarVehiculos();
        } else if (opcion == 0) {
            std::cout << "Saliendo y liberando memoria..." << std::endl;
        } else {
            std::cout << "Opcion no valida." << std::endl;
        }
    }

    return 0;
}
