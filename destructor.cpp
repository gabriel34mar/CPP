#include <iostream>
#include <cstring> // Para usar strcpy
using namespace std;
class Persona {
private:
char* nombre;
int edad;
public:
// Constructor
Persona(const char* n, int e) {
nombre = new char[strlen( n) + 1]; // Asignación de memoria dinámica
strcpy(nombre, n);
edad = e;
}
// Destructor
~Persona() {
cout << "Destructor llamado para " << nombre << endl;
delete[] nombre; // Liberación de memoria
}
void mostrarDatos() {
cout << "Nombre: " << nombre << ", Edad: " << edad << endl;
}
};
int main() {
Persona p1("Juan", 25);
p1.mostrarDatos();
// El destructor se llamará automáticamente aquí cuando p1 salga de alcance
return 0;
}