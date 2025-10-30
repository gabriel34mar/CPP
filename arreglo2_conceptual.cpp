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
    int n;
    cout<<"Ingresa cuantos estudiantes seran : "<<endl;
    cin>>n;
    Estudiante* estudiante= new Estudiante[n];
    for (int i = 0; i < n; i++)
    {
        estudiante[i].setNombre();
        estudiante[i].setMatricula();
        estudiante[i].setPromedio();
    }

    for (int i = 0; i < n; i++)
    {
        estudiante[i].mostrarDatos();
    }
    


    delete[] estudiante;
    return 0;
}