#include <iostream>
using namespace std;


int calcularCuadrado(int numero) 
{
    return numero * numero;
}

int sumaHastaN(int n) 
{
if (n==0) 
{
    return 0;
}
return n+sumaHastaN(n-1);
}

int main() 
{
    int entero,numero,n;
    float flotante;
    char caracter;

    cout << "Introduce un valor entero: ";
    cin >> entero;
    cout << "Introduce un valor flotante: ";
    cin >> flotante;
    cout << "Introduce un caracter: ";
    cin >> caracter;

    cout << "Valores ingresados:" << endl;
    cout << "Entero: " << entero << endl;
    cout << "Flotante: " << flotante << endl;
    cout << "Caracter: " << caracter << endl;

    cout << "\nIntroduce un numero para calcular su cuadrado: ";
    cin >> numero;
    cout << "El cuadrado de " << numero << " es: " << calcularCuadrado(numero) << endl;

    cout << "\nIntroduce un numero para calcular la suma de 1 hasta n: ";
    cin >> n;
    cout << "La suma de los numeros desde 1 hasta " << n << " es: " << sumaHastaN(n) << endl;

    return 0;
}
