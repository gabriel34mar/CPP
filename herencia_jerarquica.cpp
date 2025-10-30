#include <iostream>
using namespace std;
class Animal {
public:
void respirar() {
cout << "Respirando..." << endl;
}
};
class Perro : public Animal {
public:
void ladrar() {
cout << "Ladrando..." << endl;
}
};
class Gato : public Animal {
public:
void maullar() {
cout << "Maullando..." << endl;
}
};
int main() {
Perro miPerro;
Gato miGato;
miPerro.respirar(); // Método heredado de Animal
miPerro.ladrar(); // Método propio de Perro
miGato.respirar(); // Método heredado de Animal
miGato.maullar(); // Método propio de Gato
return 0;
}
