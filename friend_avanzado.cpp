#include <iostream>
using namespace std;
class CajaFuerte; // Declaración anticipada
class Llave {
public:
// Método para abrir la caja fuerte
void abrirCaja(CajaFuerte& caja);
};
class CajaFuerte {
private:
string combinacionSecreta;
public:
CajaFuerte(string combinacion) : combinacionSecreta(combinacion) {}
// Declarar la clase Llave como amiga
friend class Llave;
};
// Definición del método de la clase amiga
void Llave::abrirCaja(CajaFuerte& caja) {
cout << "Abriendo la caja fuerte con la combinación: " << caja.combinacionSecreta << endl;
}
int main() {
CajaFuerte miCaja("1234");
Llave miLlave;
miLlave.abrirCaja(miCaja);
return 0;
}
