#include <iostream>
using namespace std;

int mas_grande(int arr[6]);
void bubble_sort(int arr[], int size);
void promedio(int prom,int arr[]);
int mas_chico(int arr[6]);
int main()
{
    int opciones;

    do
    {
    cout<<"Opcion 1 temp, opcion 2 : terminar programa"<<endl;
    cin>>opciones;
        switch (opciones)
        {
        case 1:
        int temp[6],chico,grande;
            cout<<"Ingrese las temperaturas: "<<endl;
            for (int i = 0; i < 6; i++)
            {
                cin >> temp[i];
            }
        bubble_sort(temp,6);
        chico=mas_chico(temp);
        cout<<"La temperatura mas baja es: "<<chico<<endl;
        grande=mas_grande(temp);
        cout<<"La temperatura mas alta es: "<<grande<<endl;
        promedio(6,temp);
            
            break;

        case 2:
        cout<<"Vuelva pronto!";
        break;
        
        default:cout<<"Ingrese un valor valido";
            break;
        }
    } while (opciones !=2);
    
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
int mas_chico(int arr[6])
{
    int menor=arr[6];
    for (int i = 0; i < menor; i--)
    {
        if (arr[i]<menor)
        {
            return arr[i];
        }
        
    }
    return -1;// en caso de que no haya segundo mas grande
}
void promedio(int prom,int arr[])
{
    float prome;
    for (int l = 0; l < prom; l++)
    {
        prome=prome+arr[l];
        
    }
    cout<<"El promedio es: "<<prome/6<<endl;
}

int mas_grande(int arr[6])
{
    int mayor=arr[6];
    for (int i = 5; i < mayor; i--)
    {
        if (arr[i]<mayor)
        {
            return arr[i];
        }
        
    }
    return -1;// en caso de que no haya segundo mas grande
}