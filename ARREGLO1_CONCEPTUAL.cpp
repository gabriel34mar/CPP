#include <iostream>
using namespace std;

class Estudiante
{
    private:
    string nombre;
    int matricula;
    float promedio;

    public:
    Estudiante(string n="Desconocido",int m=0,float p=0): nombre(n), matricula(m),promedio(p) {}

void setNombre()
{
cout<<"Escriba el nombre: "<<endl;
cin>>nombre;
}

void setMatricula ()
{
cout<<"Escriba la matricula: "<<endl;
cin>>matricula;
}

void setPromedio()
{
cout<<"Escriba el promedio: "<<endl;
cin>>promedio;
}

void mostrarDatos()
{
cout<<"Su nombre es: "<<nombre<<" su matricula es: "<<matricula<<" y su promedio es: "<< promedio<<endl;
}
};

int main ()
{
    Estudiante estudiante[5];
    for (int i = 0; i < 5; i++)
    {
        estudiante[i].setNombre();
        estudiante[i].setMatricula();
        estudiante[i].setPromedio();
    }

    for (int i = 0; i < 5; i++)
    {
        estudiante[i].mostrarDatos();
    }
    


    
    return 0;
}