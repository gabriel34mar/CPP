#include <iostream>
using namespace std;
class Complejo {
private:
double real, imaginario;
public:
Complejo(double r = 0, double i = 0) : real(r), imaginario(i) {}
// Sobrecarga del operador +
Complejo operator+(const Complejo& c) {
return Complejo(real + c.real, imaginario + c.imaginario);
}
void imprimir() {
cout << real << " + " << imaginario << "i" << endl;
}
};
int main() {
Complejo c1(1.5, 2.5), c2(2.5, 3.5);
Complejo c3 = c1 + c2; // Llama a la sobrecarga del operador +
c3.imprimir(); // Muestra: 4 + 6i
return 0;
}