#include <iostream>
using namespace std;

class Libro
{
private:
    string titulo, autor;
    int aniodePublicacion;

public:
    // Constructor con lista de inicializacion y valores por defecto
    Libro(string t = "Desconocido", string a = "Desconocido", int p = 0) 
        : titulo(t), autor(a), aniodePublicacion(p) {}

    void mostrarInformacion()
    {
        cout << "Tu titulo es: " << titulo << endl;
        cout << "El autor es: " << autor << endl;
        cout << "Anio de publicacion: " << aniodePublicacion << endl;
    }
};

int main()
{
    Libro book("Hunger", "Gabriel", 2025);
    book.mostrarInformacion();

    return 0; 
}

