#include <iostream>
#include <string>
using namespace std;

class Proveedor;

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

    void mostrarInformacion() {
        cout << "Nombre: " << nombre
             << " | Precio: $" << precio
             << " | Cantidad: " << cantidad << endl;
    }

    void actualizarPrecio(double nuevoPrecio) {
        precio = nuevoPrecio;
    }

    void actualizarPrecio(double porcentaje, bool esPorcentaje) {
        if (esPorcentaje) {
            precio += precio * (porcentaje / 100.0);
        }
    }

    string getNombre() { return nombre; }
    double getPrecio() { return precio; }

    static int obtenerNumeroDeProductos() {
        return numeroDeProductos;
    }

    friend void mostrarRelacion(Producto p, Proveedor v);
};

int Producto::numeroDeProductos = 0;

class Inventario {
private:
    Producto* productos;
    int tamano;

public:
    Inventario(int n) {
        tamano = n;
        productos = new Producto[tamano];
    }

    void agregarProducto(int indice, string nombre, double precio, int cantidad) {
        if (indice >= 0 && indice < tamano) {
            productos[indice] = Producto(nombre, precio, cantidad);
        }
    }

    void mostrarInventario() {
        for (int i = 0; i < tamano; i++) {
            productos[i].mostrarInformacion();
        }
    }

    Producto* buscarPorNombre(string nombre) {
        for (int i = 0; i < tamano; i++) {
            if (productos[i].getNombre() == nombre)
                return &productos[i];
        }
        return nullptr;
    }

    Producto* buscarPorPrecio(double precio) {
        for (int i = 0; i < tamano; i++) {
            if (productos[i].getPrecio() == precio)
                return &productos[i];
        }
        return nullptr;
    }

    ~Inventario() {
        delete[] productos;
        cout << "Inventario destruido" << endl;
    }
};

class Proveedor {
private:
    string nombre;
    static int numeroDeProveedores;

public:
    Proveedor(string n = "") {
        nombre = n;
        numeroDeProveedores++;
    }

    ~Proveedor() {
        numeroDeProveedores--;
    }

    static int obtenerNumeroDeProveedores() {
        return numeroDeProveedores;
    }

    friend void mostrarRelacion(Producto p, Proveedor v);
};

int Proveedor::numeroDeProveedores = 0;

void mostrarRelacion(Producto p, Proveedor v) {
    cout << "El producto " << p.nombre << " proviene del proveedor " << v.nombre << endl;
}

int main() {
    Inventario inv(3);
    inv.agregarProducto(0, "Laptop", 15000, 5);
    inv.agregarProducto(1, "Mouse", 300, 50);
    inv.agregarProducto(2, "Teclado", 700, 20);

    Proveedor prov1("Dell");

    inv.mostrarInventario();

    Producto* buscado = inv.buscarPorNombre("Mouse");
    if (buscado != nullptr) {
        cout << "Producto encontrado: ";
        buscado->mostrarInformacion();
    }

    mostrarRelacion(*buscado, prov1);

    cout << "Productos totales: " << Producto::obtenerNumeroDeProductos() << endl;
    cout << "Proveedores totales: " << Proveedor::obtenerNumeroDeProveedores() << endl;

    return 0;
}
