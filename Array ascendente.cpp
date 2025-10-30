#include <iostream>
#include <string>
using namespace std;

int mas_grande(int arr[10]);
void bubble_sort(int arr[], int size);
void promedio(int prom,int arr[]);
int mas_chico(int arr[10]);


int main()
{
    int array[10],chico,grande;

    // Se ingresan los valores antes de ordenar
    cout << "Ingrese 10 numeros enteros: " << endl;
    for (int i = 0; i < 10; i++)
    {
        cin >> array[i];
    }

    // Se llama a la función para ordenar el arreglo
    bubble_sort(array, 10);

    // Se imprimen los números ordenados
    cout << "Los numeros ordenados son: ";
    for (int j = 0; j < 10; j++)
    {
        cout << array[j] << " ";
    }
    cout << endl;
    promedio(10,array);
    chico=mas_chico(array);
    cout<<"El mas chico es: "<<chico<<endl;
    grande=mas_grande(array);
    cout<<"El mas grande es: "<<grande<<endl;
    return 0;
}

void bubble_sort(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int k = 0; k < size - 1 - i; k++)
        {
            if (arr[k] > arr[k + 1])
            {
                swap(arr[k], arr[k + 1]);
            }
        }
    }
}

void promedio(int prom,int arr[])
{
    float prome;
    for (int l = 0; l < prom; l++)
    {
        prome=prome+arr[l];
        
    }
    cout<<"El promedio es: "<<prome/10<<endl;
}

int mas_chico(int arr[10])
{
    int menor=arr[10];
    for (int i = 0; i < menor; i--)
    {
        if (arr[i]<menor)
        {
            return arr[i];
        }
        
    }
    return -1;// en caso de que no haya segundo mas grande
}

int mas_grande(int arr[10])
{
    int mayor=arr[10];
    for (int i = 9; i < mayor; i--)
    {
        if (arr[i]<mayor)
        {
            return arr[i];
        }
        
    }
    return -1;// en caso de que no haya segundo mas grande
}