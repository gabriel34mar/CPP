#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Ingrese un numero positivo: ";
    cin >> n;

    while (n <= 0) 
    {
        cout << "Por favor, ingrese un numero positivo: ";
        cin >> n;
    }

    cout << "Numero valido: " << n << endl;
    return 0;
}
