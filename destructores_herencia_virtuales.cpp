#include <iostream>
using namespace std;
class Animal {
public:
Animal() {
cout << "Constructor de Animal" << endl;
}
virtual ~Animal() { // Destructor virtual
cout << "Destructor de Animal" << endl;
}
};
class Perro : public Animal {
public:
Perro() {
cout << "Constructor de Perro" << endl;
}
~Perro() {
cout << "Destructor de Perro" << endl;
}
};
int main() {
Animal* miPerro = new Perro();
delete miPerro; // Llama al destructor de Perro y luego al de Animal
return 0;
}
