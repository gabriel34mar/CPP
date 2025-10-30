#include <iostream>
using namespace std;
class Animal {
public:
virtual void hacerSonido() const { // Método virtual
cout << "El animal hace un sonido." << endl;
}
};
class Perro : public Animal {
public:
void hacerSonido() const override { // Sobrescritura del método
cout << "El perro ladra." << endl;
}
};
class Gato : public Animal {
public:
void hacerSonido() const override { // Sobrescritura del método
cout << "El gato maúlla." << endl;
}
};
int main() {
Animal* miAnimal1 = new Perro();
Animal* miAnimal2 = new Gato();
miAnimal1->hacerSonido(); // Llama al método de Perro
miAnimal2->hacerSonido(); // Llama al método de Gato
delete miAnimal1;
delete miAnimal2;
return 0;
}
