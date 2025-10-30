#include <iostream>
using namespace std;

int factorial(int n) 
{
    if (n == 0 || n == 1) // Caso base
        return 1;
    return n * factorial(n - 1); // Llamada recursiva
}

int main() 
{
    int num = 5;
    cout << "El factorial de " << num << " es: " << factorial(num) << endl;
    return 0;
}
