#include <iostream>
#include <cmath> // Para usar funciones matemáticas como M_PI
using namespace std;
// Clase abstracta
class Figura {
public:
// Método puro virtual
virtual double calcularArea() = 0;
virtual void dibujar() = 0;
void mostrarMensaje() {
cout << "Soy una figura." << endl;
}
};
// Clase derivada: Círculo
class Circulo : public Figura {
private:
double radio;
public:
Circulo(double r) : radio(r) {}
double calcularArea() override {
return M_PI * radio * radio;
}
void dibujar() override {
cout << "Dibujando un círculo con radio " << radio << endl;
}
};
// Clase derivada: Cuadrado
class Cuadrado : public Figura {
private:
double lado;
public:
Cuadrado(double l) : lado(l) {}
double calcularArea() override {
return lado * lado;
}
void dibujar() override {
cout << "Dibujando un cuadrado con lado " << lado << endl;
}
};
int main() {
Figura* f1 = new Circulo(5.0);
Figura* f2 = new Cuadrado(4.0);
f1->dibujar(); // Llamada a método derivado
cout << "Área: " << f1->calcularArea() << endl;
f2->dibujar(); // Llamada a método derivado
cout << "Área: " << f2->calcularArea() << endl;
delete f1;
delete f2;
return 0;
}
