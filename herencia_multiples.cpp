#include <iostream>
using namespace std;
class VehiculoTerrestre {
public:
void conducirEnTierra() {
cout << "Conduciendo en tierra." << endl;
}
};
class VehiculoAcuatico {
public:
void navegarEnAgua() {
cout << "Navegando en el agua." << endl;
}
};
class VehiculoAnfibio : public VehiculoTerrestre, public VehiculoAcuatico {
public:
void mostrarCapacidades() {
cout << "Este vehículo puede moverse en tierra y en agua." << endl;
}
};
int main() {
VehiculoAnfibio miAnfibio;
miAnfibio.conducirEnTierra(); // Método heredado de VehiculoTerrestre
miAnfibio.navegarEnAgua(); // Método heredado de VehiculoAcuatico
miAnfibio.mostrarCapacidades(); // Método propio de VehiculoAnfibio
return 0;
}
