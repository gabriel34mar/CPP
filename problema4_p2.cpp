#include <iostream>
#include <string>
using namespace std;

class Producto {
private:
    string nombre;
    double precio;
    int cantidad;
    static int numeroDeProductos;

public:
    Producto(string n = "", double p = 0, int c = 0) {
        nombre = n;
        precio = p;
        cantidad = c;
        numeroDeProductos++;
    }

    ~Producto() {
        numeroDeProductos--;
    }

    static int obtenerNumeroDeProductos() {
        return numeroDeProductos;
    }

    void mostrarInformacion() {
        cout << "Nombre: " << nombre
             << " | Precio: $" << precio
             << " | Cantidad: " << cantidad << endl;
    }
};

// Inicialización del miembro estático
int Producto::numeroDeProductos = 0;

int main() {
    Producto p1("Monitor", 5000, 10);
    Producto p2("SSD", 2000, 5);

    cout << "Numero de productos: " << Producto::obtenerNumeroDeProductos() << endl;
    return 0;
}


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
