#include <iostream>
using namespace std;


int main()
{
    int cali,calificaciones[100],suma=0,prom,i;
    cout<<"Cuantas calificaciones son? ";
    cin>>cali;
    for ( i = 0; i < cali ; i++)
    {
        cout<<"Ingrese la calificacion "<< i+1<<endl;
        cin>>calificaciones[i];
    
        suma+=calificaciones[i];
    
        
    }
    prom=suma/cali;
    cout<<"El promedio es: "<<prom;
}