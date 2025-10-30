#include <iostream>
using namespace std;
class Rectangulo {
private:
double ancho;
double altura;
public:
// Constructor para inicializar los atributos
Rectangulo(double a, double h) : ancho(a), altura( h) {}
// Declaración de una función amiga
friend double calcularArea(Rectangulo r);
};
// Definición de la función amiga
double calcularArea(Rectangulo r) {
return r.ancho * r.altura;
}
int main() {
Rectangulo rect(5.0, 3.0);
cout << "El área del rectángulo es: " << calcularArea(rect) << endl;
return 0;
}
