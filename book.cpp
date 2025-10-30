#include <iostream>
#include <string>
using namespace std;

class Libro 
{
private:
    string titulo;
    int paginas;

public:
    // Constructor vacío
    Libro()
    {
        titulo = "";
        paginas = 0;
    }

    // Método para pedir datos
    void leerDatos() 
    {
        cout << "Ingrese el titulo del libro: ";
        getline(cin, titulo);
        cout << "Ingrese el numero de paginas: ";
        cin >> paginas;
        cin.ignore(); // limpiar el buffer para evitar problemas con getline
    }

    // Métodos getter
    string getTitulo() 
    {
        return titulo;
    }

    int getPaginas() 
    {
        return paginas;
    }
};

int main() {
    int n = 3;
    Libro* lista = new Libro[n]; // arreglo dinamico de 3 libros

    // Leer datos de cada libro
    for (int i = 0; i < n; i++) {
        cout << "\nLibro " << i+1 << endl;
        lista[i].leerDatos();
    }

    // Buscar libro con mas paginas
    int mayor = 0;
    for (int i = 1; i < n; i++) {
        if (lista[i].getPaginas() > lista[mayor].getPaginas())
        {
            mayor = i;
        }
    }

    // Mostrar libro con mas paginas
    cout << "\nEl libro con mas paginas es: " 
         << lista[mayor].getTitulo() 
         << " con " << lista[mayor].getPaginas() 
         << " paginas.\n";

    delete[] lista; // liberar memoria
    return 0;
}
