#include <iostream>
#include <string>
using namespace std;

class Producto {
private:
    string nombre;
    double precio;
    int cantidad;

public:
    // Constructor
    Producto(string n, double p, int c) {
        nombre = n;
        precio = p;
        cantidad = c;
        cout << "Producto creado: " << nombre << endl;
    }

    // Destructor
    ~Producto() {
        cout << "Producto destruido: " << nombre << endl;
    }

    // Método para mostrar información
    void mostrarInformacion() {
        cout << "Nombre: " << nombre
             << " | Precio: $" << precio
             << " | Cantidad: " << cantidad << endl;
    }
};

int main() {
    Producto p1("Laptop", 15000.5, 10);
    p1.mostrarInformacion();
    return 0;
}
