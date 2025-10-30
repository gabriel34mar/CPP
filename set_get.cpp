#include <iostream>
using namespace std;

class Persona 
{
private:
string nombre;
int edad;

public:
// Constructor
Persona(string n, int e) 
{
nombre = n;
edad = e;
}

int getEdad()
{
    cout<<"la edad es "<< edad<< endl;
    return edad;
}

string getNombre()
{
    cout<<"el nombre es "<<nombre<<endl;
    return nombre;
}

void setEdad (int a)
{
    edad=a;
}

void setNombre(string n)
{
    nombre=n;
}

void mostrarDatos() 
{
cout << "Nombre: " << nombre << ", Edad: " << edad << endl;
}
};

int main ()
{
    Persona gabriel(" Gabriel Mar ", 21);
    gabriel.mostrarDatos();
    gabriel.getEdad();
    gabriel.getNombre();
    cout<<"Cambios"<<endl;
    gabriel.setNombre(" Gabriel Cuevas");
    gabriel.setEdad(22);
    gabriel.getEdad();
    gabriel.getNombre();
    return 0;
}