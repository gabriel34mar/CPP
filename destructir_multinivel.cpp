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
class Cachorro : public Perro {
public:
Cachorro() {
cout << "Constructor de Cachorro" << endl;
}
~Cachorro() {
cout << "Destructor de Cachorro" << endl;
}
};
int main() {
Animal* miCachorro = new Cachorro();
delete miCachorro; // Llama a todos los destructores en orden inverso de construcción
return 0;
}
