# Simulación Taller - C++ (POO)

Proyecto práctico de Programación Orientada a Objetos en C++ que modela un taller mecánico con vehículos (`Coche` y `Moto`) gestionados mediante memoria dinámica y polimorfismo.

## Estructura del proyecto

- `Vehiculo.h` / `Vehiculo.cpp`: clase base abstracta con atributos protegidos (`color`, `marca`), destructor virtual y métodos virtuales puros (`arrancar()`, `parar()`, `repostar()`).
- `Coche.h` / `Coche.cpp`: clase derivada de `Vehiculo` con atributo privado `motor` (`int`).
- `Moto.h` / `Moto.cpp`: clase derivada de `Vehiculo` con atributo privado `cilindrada` (`int`, volumen de los cilindros en cc).
- `Taller.h` / `Taller.cpp`: clase gestora con arreglo dinámico `Vehiculo**`, métodos `meter(Vehiculo*)`, `mostrarVehiculos()`, `actualizarColor(...)`, `eliminarVehiculo(...)`, `arreglarVehiculos()` y liberación de memoria en `~Taller()`.
- `main.cpp`: menú interactivo y creación dinámica de objetos de clases hijas.

## Conceptos clave aplicados

- **Clase abstracta:** `Vehiculo` no se instancia directamente; define la interfaz común mediante métodos virtuales puros (`= 0`).
- **Herencia y polimorfismo:** `Coche` y `Moto` heredan de `Vehiculo` y se almacenan como `Vehiculo*` para invocar su comportamiento específico en tiempo de ejecución.
- **Memoria dinámica:** `Taller` reserva `Vehiculo**` con `new` y libera cada objeto y el arreglo con `delete` / `delete[]`.

## Compilación y ejecución (PowerShell)

g++ -std=c++17 -Wall -Wextra main.cpp Vehiculo.cpp Coche.cpp Moto.cpp Taller.cpp -o taller_menu.exe
.\taller_menu.exe
