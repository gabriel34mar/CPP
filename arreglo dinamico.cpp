#include <iostream>

using namespace std;

int main() {
    int n;

    // Pedir al usuario el tamaño del arreglo
    cout << "Ingrese el tamaño del arreglo: ";
    cin >> n;

    int arr[n]; // Declarar un arreglo de tamaño n
    int *ptr = arr; // Puntero que apunta al primer elemento del arreglo

    // Ingresar los valores del arreglo
    cout << "Ingrese " << n << " valores enteros:\n";
    for (int i = 0; i < n; i++) {
        cin >> *(ptr + i); // Almacenar valores usando el puntero
    }

    // Imprimir los valores usando el puntero
    cout << "Elementos del arreglo:\n";
    for (int i = 0; i < n; i++) {
        cout << *(ptr + i) << " "; // Acceder a los valores con el puntero
    }
    
    cout << endl;
    return 0;
}
