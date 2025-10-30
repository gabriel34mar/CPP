#include <iostream>
using namespace std;

class Alumnos
{
    private:
    string nombre;
    float calificacion;

    public:
    Alumnos(float c=0,string n="Desconocido"): nombre( n), calificacion(c) {}

    void mostrar_datos()
    {
        cout<<"Su nombre es: "<<nombre<<" y su calificacion es: "<<calificacion<<endl;

    }

    void setNombre(string n)
{
    nombre = n;
}

void setCalificacion(float c)
{
    calificacion=c;
}

};

int main()
{
 Alumnos alumno[3];
 alumno[0].setNombre("Gabriel");
 alumno[0].setCalificacion(10);
 alumno[1].setNombre("Ana");
 alumno[1].setCalificacion(8.8);
 alumno[2].setCalificacion(7.9);
 alumno[2].setNombre("Mau");

 for(int i = 0; i < 3; i++) {
alumno[i].mostrar_datos();
}
    return 0;
}