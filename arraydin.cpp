#include <iostream>
using namespace std;

class Persona 
{
    private:
    string nombre;
    int edad;

    public:
    Persona(string n="desconocido", int e=0): nombre(n), edad(e) {}

    void setNombre()
    {
        cout<<"Escriba el nombre: "<<endl;
        cin>>nombre;
    }
    void setEdad()
    {
        cout<<"Escribe la edad: "<<endl;
        cin>>edad;
    }
    void mostrarDatos()
    {
        cout<<"Su nombre es: "<<nombre<<" su edad es: "<<edad<<endl;
    }
};

int main ()
{
    int k,m;
    cout<<"Cuantas personas seran: "<<endl;
    cin>>m;
    Persona personal[m];
    for (int i = 0; i < m; i++)
    {
        personal[i].setNombre();
        personal[i].setEdad();
    }
    for ( k = 0; k < m; k++)
    {
        personal[k].mostrarDatos();
    }
    
    
}