#include <iostream>
using namespace std;

class Producto
{
private:
//atributos
string nombre;
float precio;
int stock;

public:
//constructor
Producto(string n,float p, int s)
{
setNombre(n);
setPrecio(p);
setStock(s);

}
//segundo constructor
Producto()
{
setNombre("Desconocido");
setPrecio(0);
setStock(0);
}

//get y set de nombre
string getNombre()
{
    return nombre;
}

void setNombre(string n)
{
    nombre = n;
}

//get y set de precio con validacion
float getPrecio()
{
    return precio;
}

void setPrecio(float p)
    {
        if (p >= 0)
        {
            precio = p;
            cout << "El precio es $" << precio << endl;
        }
        else
        {
            cout << "Precio invalido" << endl;
            precio = 0;
            cout << "Precio reset a $" << precio << endl;
        }
    }
 
//get y set de stock con validacion

int getStock()
{
    return stock;
}

void setStock(int s)
{
        if (s >= 0)
        {
            stock = s;
            cout << "El stock es de " << stock << endl;
        }
        else
        {
            cout << "Stock invalido" << endl;
            stock = 0;
            cout << "Stock reset a " << stock << endl;
        }
}



};

int main()
{
    Producto p1("Laptop", 1500, -5); // stock inválido → se ajusta a 0
    cout << p1.getNombre() << " - Precio: " << p1.getPrecio()
         << " - Stock: " << p1.getStock() << endl;

    p1.setPrecio(-200); // precio inválido → se ajusta a 0
    p1.setStock(10);    // stock válido
    cout << "Nuevo precio: " << p1.getPrecio()
         << " - Nuevo stock: " << p1.getStock() << endl;

    return 0;
}