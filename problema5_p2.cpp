#include <iostream>
#include <string.h>
using namespace std;


class Proveedor;

class Producto {
private:
    string nombre;
    double precio;
    int cantidad;

public:
    Producto(string n, double p, int c) {
        nombre = n;
        precio = p;
        cantidad = c;
    }

    friend void mostrarRelacion(Producto p, Proveedor v);
};

class Proveedor {
private:
    string nombre;

public:
    Proveedor(string n) {
        nombre = n;
    }

    friend void mostrarRelacion(Producto p, Proveedor v);
};

void mostrarRelacion(Producto p, Proveedor v) {
    cout << "El producto " << p.nombre << " proviene del proveedor " << v.nombre << endl;
}

int main() {
    Producto p("Impresora", 4500, 3);
    Proveedor v("HP");
    mostrarRelacion(p, v);
    return 0;
}
