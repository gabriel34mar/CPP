#include <iostream>
using namespace std;

class Productos
{
private:
string nombre;
float precio;

public:
Productos(string n="Desconocido",float p=0):nombre(n),precio(p){}

    float getPrecio() 
    { 
        return precio; 
    }
    string getNombre()
    { 
    return nombre; 
    }


void mostrarDatos()
{
cout<<"Nombre: "<<nombre<<"Precio: "<<precio<<endl;
}
};

int main()
{
    int mayor=0;
    Productos producto[5]
    {
        Productos("Cheetos", 55),
        Productos("Centenario",280),
        Productos("Bacardi",270),
        Productos("Red label", 340),
        Productos("Bucannans",800)

    };

    
    for (int i = 0; i < 5; i++)
    {
        if (producto[i].getPrecio() > producto[mayor].getPrecio())
        {
            mayor = i;
        }
    };
    
    cout << "\nProducto mas caro:\n";
    producto[mayor].mostrarDatos();


    return 0;
};