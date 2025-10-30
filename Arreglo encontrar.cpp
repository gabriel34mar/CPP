#include <iostream>

using namespace std;


int encontrarMayor(int arreglo[], int tamano) 
{
   
    if (tamano == 0) 
    {
        cout << "El arreglo esta vacio." << endl;
        return 1; 
    }

    int mayor = arreglo[0]; 
    for (int i = 1; i < tamano; i++) {
        if (arreglo[i] > mayor) {
            mayor = arreglo[i];
        }
    }
    return mayor;
}

int main() 
{
    int numeros[] = {7, 3, 9, 2, 8};
    int tamano = sizeof(numeros) / sizeof(numeros[0]);

    int mayor = encontrarMayor(numeros, tamano);
    cout << "El numero mayor en el arreglo es: " << mayor << endl;

    return 0;
}
