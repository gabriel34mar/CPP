#include <iostream>
using namespace std;
// Clase Motor
class Motor {
private:
int potencia; // Potencia en caballos de fuerza (HP)
public:
Motor(int p) : potencia(p) {}
void mostrarPotencia() {
cout << "Potencia del motor: " << potencia << " HP" << endl;
}
};
// Clase Rueda
class Rueda {
private:
int tamano; // Tamaño de la rueda en pulgadas
public:
Rueda(int t) : tamano(t) {}
void mostrarTamano() {
cout << "Tamaño de la rueda: " << tamano << " pulgadas" << endl;
}
};
// Clase Coche (compuesta de Motor y Ruedas)
class Coche {
private:
Motor motor; // Coche tiene un Motor
Rueda ruedaDelanteraIzquierda;
Rueda ruedaDelanteraDerecha;
Rueda ruedaTraseraIzquierda;
Rueda ruedaTraseraDerecha;
public:
// Constructor de la clase Coche
Coche(int potenciaMotor, int tamanoRuedas)
: motor(potenciaMotor),
ruedaDelanteraIzquierda(tamanoRuedas),
ruedaDelanteraDerecha(tamanoRuedas),
ruedaTraseraIzquierda(tamanoRuedas),
ruedaTraseraDerecha(tamanoRuedas) {}
// Método para mostrar información del coche
void mostrarInformacion() {
motor.mostrarPotencia();
ruedaDelanteraIzquierda.mostrarTamano();
ruedaDelanteraDerecha.mostrarTamano();
ruedaTraseraIzquierda.mostrarTamano();
ruedaTraseraDerecha.mostrarTamano();
}
};
int main() {
Coche miCoche(150, 16); // Coche con motor de 150 HP y ruedas de 16 pulgadas
miCoche.mostrarInformacion();
return 0;
}