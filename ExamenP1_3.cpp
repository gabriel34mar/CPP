#include <iostream>
using namespace std;

int main()
{
    int arr1[5], arr2[5];

    cout << "Ingrese los primeros 5 numeros:" << endl;
    for (int i = 0; i < 5; i++)
    {
        cin >> arr1[i];
    }

    for (int j = 0; j < 5; j++)
    {
        arr2[j] = arr1[j] * 2;
        cout << "El numero " << j + 1 << " multiplicado es: " << arr2[j] << endl;
    }

    return 0;
}
