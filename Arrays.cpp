#include <iostream>
using namespace std;


int main ()
{
    int arreglo[5]={3,44,5,6,7},suma=0;
    
    for (int i = 0; i < 5; i++)
    {
        cout<<"El indice"<<"["<<i<<"]"<<"es: "<<arreglo<<endl;
        suma+=arreglo[i];
    }
    cout<<"La suma es: "<<suma;
}