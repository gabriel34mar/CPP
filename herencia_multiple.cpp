#include <iostream>
using namespace std;
class Mamifero {
public:
void amamantar() {
cout << "Amamantando..." << endl;
}
};
class Volador {
public:
void volar() {
cout << "Volando..." << endl;
}
};
class Murcielago : public Mamifero, public Volador {
public:
void sonar() {
cout << "Murciélago emitiendo sonidos..." << endl;
}
};
int main() {
Murcielago miMurcielago;
miMurcielago.amamantar(); // Método heredado de Mamifero
miMurcielago.volar(); // Método heredado de Volador
miMurcielago.sonar(); // Método propio de Murcielago
return 0;
}