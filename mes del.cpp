#include <iostream>
using namespace std;


int main() {
    // Definimos los nombres de los meses
    const char* meses[] = 
    {
        "Enero", "Febrero", "Marzo", "Abril", "Mayo", "Junio", 
        "Julio", "Agosto", "Septiembre", "Octubre", "Noviembre", "Diciembre"
    };

    int numero;

    // Pedimos al usuario un número entre 1 y 12
    cout << "Ingrese un numero entre 1 y 12: ";
    cin >> numero;

    // Verificamos que el número esté en el rango válido
    if (numero >= 1 && numero <= 12) {
        cout << "El mes correspondiente es: " << meses[numero - 1] << endl;
    } else {
        cout << "Numero fuera de rango. Debe estar entre 1 y 12." << endl;
    }

    return 0;
}
