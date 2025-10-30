#include <iostream>
#include <string>
using namespace std;

class Notas 
{
    private:
    float valor;
    
    
    public:
    Notas( ) 
    {
        valor=0;
    }

    void ingresarDatos()
    {
        cout<<"Ingerese su calificacion: "<<endl;
        cin>>valor;
        cin.ignore();
    };

    float getValor()
    {
        return valor;
    }
    

};

int main()
{
    int n=3;
    float promedio,suma=0;
    Notas* nota= new Notas[n];
    for (int i = 0; i < n; i++)
    {
        cout<<"Nota "<<i+1<<endl;
        nota[i].ingresarDatos();
    }
    for (int i = 0; i < n; i++)
    {
        suma=suma+nota[i].getValor();
    }
    promedio=suma/n;
    cout<<"El promedio es: "<<promedio<<endl;

    delete[] nota;
    return 0;
}