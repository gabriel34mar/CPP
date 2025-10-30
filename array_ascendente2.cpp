#include <iostream>
using namespace std;

int segundo_mas_grande(int arr[10]);
void bubble_sort(int arr[10]);
int main ()
{
    int segundo;
    int array[10]={5,1,3,4,6,2,8,9,10,7};
    bubble_sort(array);
    cout << "Los numeros ordenados son: ";
    for (int j = 0; j < 10; j++)
    {
        cout << array[j] << " "; // Se imprime el valor del array, no de la función
    }
    cout << endl;
    
    segundo = segundo_mas_grande(array);
    cout<<"El segundo mas grande es: "<<segundo<<endl;
    return 0;
}

void bubble_sort(int arr[10])
{
for (int i = 0; i < 10; i++)
{
    for (int k = 0; k < 10-1-i ; k++)
    {
        if (arr[k]>arr[k+1])
        {
            swap(arr[k],arr[k+1]);
        }
        
    }
    
}

}

int segundo_mas_grande(int arr[10])
{
    int mayor=arr[9];
    for (int i = 8; i < mayor; i--)
    {
        if (arr[i]<mayor)
        {
            return arr[i];
        }
        
    }
    return -1;// en caso de que no haya segundo mas grande
}