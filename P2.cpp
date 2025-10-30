#include <iostream>

using namespace std;

int main() {
    int x; 
    int *puntero = &x;  // Declaro un puntero que almacena la dirección de x

    cout << "Valor de x: " << x << endl;        // Muestra el valor inicial de x
    cout << "Direccion de x: " << &x << endl;   // Muestra la dirección de memoria de x
    
    cout << "Insertar el valor para la variable x: ";
    cin >> x;  // El usuario ingresa un valor para x
    
    cout << "Valor apuntado por puntero: " << *puntero << endl; // Muestra el valor de x a través del puntero
    
    return 0;
}
