#include <iostream>
using namespace std;

class Libro
{
private:
    string titulo, autor;
    int aniodePublicacion;

public:
    // Constructor con todos los parámetros
    Libro(string t, string a, int p) 
        : titulo(t), autor(a), aniodePublicacion(p) {}

    // Constructor con solo titulo y autor (anio = 0)
    Libro(string t, string a) 
        : titulo(t), autor(a), aniodePublicacion(0) {}

    // Constructor sin parámetros (valores por defecto)
    Libro() 
        : titulo("Desconocido"), autor("Desconocido"), aniodePublicacion(0) {}

    // Método para mostrar la información
    void mostrarInformacion()
    {
        cout << "Tu titulo es: " << titulo << endl;
        cout << "El autor es: " << autor << endl;
        cout << "Anio de publicacion: " << aniodePublicacion << endl;
    }
};

int main()
{
    // Usando el constructor con todos los parámetros
    Libro libro1("Hunger", "Gabriel", 2025);

    // Usando el constructor con solo titulo y autor
    Libro libro2("1984", "George Orwell");

    // Usando el constructor sin parámetros
    Libro libro3;

    // Mostrar información
    libro1.mostrarInformacion();
    libro2.mostrarInformacion();
    libro3.mostrarInformacion();

    return 0; 
}
