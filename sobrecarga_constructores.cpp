#include <iostream>
using namespace std;

class Persona 
{
private:
string nombre;
int edad;

public:
// Constructor 1: Inicializa con nombre y edad
Persona(string n, int e)
{
nombre = n;
edad = e;
}

// Constructor 2: Inicializa solo con nombre, edad por defecto a 0
Persona(string n) 
{
nombre = n;
edad = 0;
}

// Constructor 3: Sin parámetros, valores por defecto
Persona() 
{
nombre = "Desconocido";
edad = 0;
}

void mostrarDatos() 
{
cout << "Nombre: " << nombre << ", Edad: " << edad << endl;
}
};

int main() {
Persona p1("Juan", 25); // Usa el Constructor 1
Persona p2("Ana"); // Usa el Constructor 2
Persona p3; // Usa el Constructor 3

p1.mostrarDatos();
p2.mostrarDatos();
p3.mostrarDatos();

return 0;
}