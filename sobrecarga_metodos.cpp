#include <iostream>
using namespace std;

class Calculadora 
{
public:
// Método para sumar dos enteros
int sumar(int a, int b) 
{
return a + b;
}

// Sobrecarga: Método para sumar tres enteros
int sumar(int a, int b, int c) 
{
return a + b + c;
}

// Sobrecarga: Método para sumar dos números de punto flotante
double sumar(double a, double b) 
{
return a + b;
}
};

int main()
 {
Calculadora calc;

cout << "Suma de 2 y 3: " << calc.sumar(2, 3) << endl; // Usa la primera versión
cout << "Suma de 2, 3 y 4: " << calc.sumar(2, 3, 4) << endl; // Usa la segunda versión
cout << "Suma de 2.5 y 3.7: " << calc.sumar(2.5, 3.7) << endl; // Usa la tercera versión

return 0;
}