#include <iostream>
#include <string>
using namespace std;

class Producto {
private:
    string nombre;
    double precio;
    int cantidad;

public:
    Producto() {
        nombre = "";
        precio = 0;
        cantidad = 0;
    }

    Producto(string n, double p, int c) {
        nombre = n;
        precio = p;
        cantidad = c;
    }

    void mostrarInformacion() {
        cout << "Nombre: " << nombre
             << " | Precio: $" << precio
             << " | Cantidad: " << cantidad << endl;
    }
};

class Inventario {
private:
    Producto* productos;
    int tamano;

public:
    // Constructor
    Inventario(int n) {
        tamano = n;
        productos = new Producto[tamano];
    }

    // Método para agregar producto
    void agregarProducto(int indice, string nombre, double precio, int cantidad) {
        if (indice >= 0 && indice < tamano) {
            productos[indice] = Producto(nombre, precio, cantidad);
        }
    }

    // Mostrar todo el inventario
    void mostrarInventario() {
        for (int i = 0; i < tamano; i++) {
            productos[i].mostrarInformacion();
        }
    }

    // Destructor
    ~Inventario() {
        delete[] productos;
        cout << "Inventario destruido" << endl;
    }
};

int main() {
    Inventario inv(2);
    inv.agregarProducto(0, "Mouse", 300, 50);
    inv.agregarProducto(1, "Teclado", 700, 20);

    inv.mostrarInventario();
    return 0;
}
