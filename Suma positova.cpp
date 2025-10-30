#include <iostream>
using namespace std;

int main() 
{
    int n, k = 0;

    cout << "Ingrese un numero positivo: ";
    cin >> n;

    while (n > 0) 
    {
        k = k + n;
        cout << "Ingrese un numero positivo: ";
        cin >> n;

        if (n < 0) 
        {
            cout << k;
        }
    }

    return 0;
}
