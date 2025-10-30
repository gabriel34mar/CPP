#include <iostream>
using namespace std;

class Animal {
public:
    void sonido() {
        cout << "El animal hace un sonido." << endl;
    }

    void respirar() {
        cout << "El animal respira." << endl;
    }
};

class Perro : public Animal {
public:
    void sonido() {
        cout << "El perro ladra." << endl;
    }

    void respirar() {
        cout << "El perro respira rapidamente despues de correr." << endl;
    }
};

int main() {
    Animal miAnimal;
    Perro miPerro;

    miAnimal.sonido();     // Llamará al método de Animal
    miAnimal.respirar();   // Llamará al método de Animal

    miPerro.sonido();      // Llamará al método de Perro
    miPerro.respirar();    // Llamará al método de Perro

    return 0;
}
