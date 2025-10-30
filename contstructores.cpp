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

void mostrarDatos() 
{
cout << "Nombre: " << nombre << ", Edad: " << edad << endl;
}
};

int main ()
{
    Persona gabriel(" Gabriel Mar ", 21);
    gabriel.mostrarDatos();
    return 0;
}