#include <iostream>
#include <string>
using namespace std;

class Producto {
private:
    string nombre;
    double precio;
    int cantidad;

public:
    // Constructor completo
    Producto(string n, double p, int c) {
        nombre = n;
        precio = p;
        cantidad = c;
    }

    // Constructor con nombre y precio
    Producto(string n, double p) {
        nombre = n;
        precio = p;
        cantidad = 0;
    }

    // Constructor con solo nombre
    Producto(string n) {
        nombre = n;
        precio = 0;
        cantidad = 0;
    }

    // Destructor
    ~Producto() {
        cout << "Producto destruido: " << nombre << endl;
    }

    void mostrarInformacion() {
        cout << "Nombre: " << nombre
             << " | Precio: $" << precio
             << " | Cantidad: " << cantidad << endl;
    }

    // Sobrecarga de métodos actualizarPrecio
    void actualizarPrecio(double nuevoPrecio) {
        precio = nuevoPrecio;
    }

    void actualizarPrecio(double porcentaje, bool esPorcentaje) {
        if (esPorcentaje) {
            precio += precio * (porcentaje / 100.0);
        }
    }
};

int main() {
    Producto p1("Celular", 8000, 5);
    Producto p2("Tablet", 6000);
    Producto p3("Cargador");

    p1.mostrarInformacion();
    p1.actualizarPrecio(9000); 
    p1.mostrarInformacion();

    p2.mostrarInformacion();
    p2.actualizarPrecio(-10, true); 
    p2.mostrarInformacion();

    p3.mostrarInformacion();
    return 0;
}
