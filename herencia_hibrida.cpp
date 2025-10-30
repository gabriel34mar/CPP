#include <iostream>
#include <string>
using namespace std;


class Vehiculo 
{
protected:
    string nombre;

public:
    Vehiculo(string n) 
    {
        nombre = n;
    }

    void mostrarTipo() 
    {
        cout << "Este es un vehiculo llamado: " << nombre << endl;
    }
};


class VehiculoTerrestre : public Vehiculo 
{
public:
    VehiculoTerrestre(string n) : Vehiculo(n) {}

    void circularPorCarretera() 
    {
        cout << nombre << " esta circulando por la carretera." << endl;
    }
};


class Automovil : public VehiculoTerrestre 
{
public:
    Automovil(string n) : VehiculoTerrestre(n) {}

    void usarAireAcondicionado() 
    {
        cout << nombre << " esta usando el aire acondicionado." << endl;
    }
};

class Motocicleta : public VehiculoTerrestre
{
public:
    Motocicleta(string n) : VehiculoTerrestre(n) {}

    void hacerAcrobacias() 
    {
        cout << nombre << " esta haciendo acrobacias impresionantes." << endl;
    }
};


int main() {
    Automovil miAuto("Toyota Corolla");
    Motocicleta miMoto("Yamaha MT-07");

    cout << " Automovil " << endl;
    miAuto.mostrarTipo();          
    miAuto.circularPorCarretera(); 
    miAuto.usarAireAcondicionado(); 

    cout << "\n Motocicleta " << endl;
    miMoto.mostrarTipo();     
    miMoto.circularPorCarretera(); 
    miMoto.hacerAcrobacias();     

    return 0;
}
