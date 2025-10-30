#include <iostream>
using namespace std;

class Vehiculo {
protected :
 string marca ;
public :
Vehiculo ( string m ) : marca ( m ) {}
void mostrarMarca () {
cout << " Marca : " << marca << endl ;
}
};

 class Coche : public Vehiculo {
 private :
 int puertas ;
 public :
 Coche ( string m , int p ) : Vehiculo ( m ) , puertas ( p ) {}
 void mostrarInfo () {
 cout << " Coche " << marca << " con "
 << puertas << " puertas " << endl ;
 }



 };
 
int main()
{
    Coche c (" Toyota ", 4) ;
 c . mostrarInfo () ;
}