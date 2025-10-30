#include <iostream>
using namespace std;
class Contador {
private:
static int cuenta; // Declaración de una variable estática
public:
Contador() {
cuenta++; // Incrementa la cuenta cada vez que se crea un objeto
}
static int obtenerCuenta() { // Método estático para acceder a la cuenta
return cuenta;
}
};
// Definición de la variable estática fuera de la clase
int Contador::cuenta = 0;
int main() {
Contador c1;
Contador c2;
Contador c3;
cout << "Número de objetos creados: " << Contador::obtenerCuenta() << endl;
return 0;
}
