#include <iostream>
using namespace std;

class Libro
{
private:
    string titulo, autor;
    int aniodePublicacion;

public:
    // Constructor por defecto
    Libro() 
        : titulo("Desconocido"), autor("Desconocido"), aniodePublicacion(0) {}

    // Metodo sobrecargado 1: tres parametros
    void establecerDatos(string t, string a, int p)
    {
        titulo = t;
        autor = a;
        aniodePublicacion = p;
    }

    // Metodo sobrecargado 2: dos parametros
    void establecerDatos(string t, string a)
    {
        titulo = t;
        autor = a;
        aniodePublicacion = 0; // valor por defecto
    }

    // Metodo para mostrar la informacion
    void mostrarInformacion()
    {
        cout << "Titulo: " << titulo << endl;
        cout << "Autor: " << autor << endl;
        cout << "Anio de publicacion: " << aniodePublicacion << endl;
    }
};

int main()
{
    // Crear objeto con constructor por defecto
    Libro miLibro;

    // Mostrar estado inicial
    miLibro.mostrarInformacion();

    // Usar el metodo con 3 parametros
    miLibro.establecerDatos("El Quijote", "Cervantes", 1605);
    miLibro.mostrarInformacion();

    // Usar el metodo con 2 parametros
    miLibro.establecerDatos("1984", "George Orwell");
    miLibro.mostrarInformacion();

    return 0;
}
