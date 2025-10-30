#include <iostream>
#include <cstring> // Para usar strcpy
using namespace std;
class Persona {
private:
char* nombre;
int edad;
public:
// Constructor
Persona() {
nombre =nullptr;
edad = 0;
}
Persona(const char* n, int e) {
nombre = new char[strlen( n) + 1]; // Asignación de memoria dinámica
strcpy(nombre, n);
edad = e;
}
// Destructor
//~Persona() {
//cout << "Destructor llamado para " << nombre << endl;
//delete[] nombre; // Liberación de memoria
//}
void mostrarDatos() {
cout << "Nombre: " << nombre << ", Edad: " << edad << endl;
}
};
class Curso {
private:
Persona* estudiantes;
int numEstudiantes;
public:
// Constructor
Curso(int num) {
numEstudiantes = num;
estudiantes = new Persona[numEstudiantes]; // Arreglo dinámico
}
// Destructor
~Curso() {
delete[] estudiantes; // Liberación de memoria
cout << "Memoria para estudiantes liberada." << endl;
}
// Método para agregar estudiantes
void agregarEstudiante(int indice, const char* nombre, int edad) {
if (indice < numEstudiantes) {
estudiantes[indice] = Persona(nombre, edad);
}
}
// Método para mostrar estudiantes
void mostrarEstudiantes() {
for (int i = 0; i < numEstudiantes; i++) {
estudiantes[i].mostrarDatos();
}
}
};
int main() {
Curso curso(3);
curso.agregarEstudiante(0, "Juan", 25);
curso.agregarEstudiante(1, "Ana", 22);
curso.agregarEstudiante(2, "Luis", 20);
curso.mostrarEstudiantes();
// El destructor de 'Curso' será llamado aquí al salir del alcance
return 0;
}
