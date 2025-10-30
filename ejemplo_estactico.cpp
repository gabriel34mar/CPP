#include <iostream>
#include <string>
using namespace std;
class Estudiante {
private:
static int numEstudiantes; // Variable estática para contar el número de estudiantes
string nombre;
public:
Estudiante(string n) : nombre( n) {
numEstudiantes++;
}
~Estudiante() {
numEstudiantes--;
}
static int obtenerNumEstudiantes() { // Método estático para obtener el número de estudiantes
return numEstudiantes;
}
void mostrarNombre() {
cout << "Nombre del estudiante: " << nombre << endl;
}
};
// Definición de la variable estática
int Estudiante::numEstudiantes = 0;
int main() {
Estudiante e1("Juan");
Estudiante e2("Ana");
cout << "Número de estudiantes registrados: " << Estudiante::obtenerNumEstudiantes() << endl;
{
Estudiante e3("Luis");
cout << "Número de estudiantes registrados: " << Estudiante::obtenerNumEstudiantes() << endl;
} // e3 sale de alcance y su destructor es llamado
cout << "Número de estudiantes registrados: " << Estudiante::obtenerNumEstudiantes() << endl;
return 0;
}
