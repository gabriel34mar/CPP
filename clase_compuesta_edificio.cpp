#include <iostream>
#include <vector>
using namespace std;
// Clase Ventana
class Ventana {
private:
bool abierta;
public:
Ventana() : abierta(false) {}
void abrir() {
abierta = true;
cout << "Ventana abierta" << endl;
}
void cerrar() {
abierta = false;
cout << "Ventana cerrada" << endl;
}

bool getVentana()
{
    return abierta;
}
};
// Clase Habitacion
class Habitacion {
private:
Ventana ventana; // Cada habitación tiene una ventana
public:
void mostrarEstadoVentana() {
if (ventana.getVentana()) {
cout << "La ventana de la habitación está abierta." << endl;
} else {
cout << "La ventana de la habitación está cerrada." << endl;
}
}
void abrirVentana() {
ventana.abrir();
}
void cerrarVentana() {
ventana.cerrar();
}
};
// Clase Edificio
class Edificio {
private:
vector<Habitacion> habitaciones; // Edificio tiene varias habitaciones
public:
// Constructor para crear un edificio con un número de habitaciones
Edificio(int numHabitaciones) {
for (int i = 0; i < numHabitaciones; ++i) {
habitaciones.push_back(Habitacion());
}
}
void abrirTodasLasVentanas() {
for (auto& habitacion : habitaciones) {
habitacion.abrirVentana();
}
}
void mostrarEstadoEdificio() {
int i = 1;
for (auto& habitacion : habitaciones) {
cout << "Habitacion " << i++ << ": ";
habitacion.mostrarEstadoVentana();
}
}
};
int main() {
Edificio miEdificio(3); // Crear un edificio con 3 habitaciones
miEdificio.mostrarEstadoEdificio();
miEdificio.abrirTodasLasVentanas();
miEdificio.mostrarEstadoEdificio();
return 0;
}
