#include <iostream>
using namespace std;

void fibonacci(int n) 
{
    int t1 = 0, t2 = 1, siguiente;

    for (int i = 1; i <= n; i++) {
        cout << t1 << " ";
        siguiente = t1 + t2;
        t1 = t2;
        t2 = siguiente;
    }
    cout << endl;
}

int main() 
{
    int n;
    cout << "Ingrese la cantidad de terminos de la serie de Fibonacci: ";
    cin >> n;

    if (n > 0) 
    {
        fibonacci(n);
    } else 
    {
        cout << "Ingrese un numero mayor que cero." << endl;
    }

    return 0;
}
