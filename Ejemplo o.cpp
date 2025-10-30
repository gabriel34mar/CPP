#include <iostream>
using namespace std; 

int main() 
{
    int numero;
    int contador = 0; 

    cout << "Ingrese numeros (0 para terminar): " << endl;

    do 
    {
        cin >> numero; // Leemos el número desde la entrada estándar
        if (numero > 0) {
            contador++; // Incrementamos el contador si el número es mayor que cero
        }
    } while (numero != 0); // El bucle continúa hasta que el usuario ingrese un cero

    cout << "Se leyeron " << contador << " numeros mayores que cero." << endl;

    return 0;
}
