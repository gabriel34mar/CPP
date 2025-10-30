#include <iostream>
#include <string>
using namespace std;


class Computadora 
{
private:
    string marca;
    int RAM;

public:
    Computadora() 
    {
        marca = "Generica";
        RAM = 4;
    }

   
    Computadora(string m, int r) 
    {
        marca = m;
        RAM = r;
    }


    void mostrar() 
    {
        cout << "Marca: " << marca << ", RAM: " << RAM << " GB" << endl;
    }

    void mostrar(string prefijo) 
    {
        cout << prefijo << " Marca: " << marca << ", RAM: " << RAM << " GB" << endl;
    }

   //destructor computadora
    ~Computadora() 
    {
        cout << "Computadora destruida: " << marca << endl;
    }
};


class Laboratorio 
{
private:
    Computadora computadoras[5];
    int cantidad;

public:
    static int contadorLaboratorios;


    Laboratorio() 
    {
        cantidad = 0;
        contadorLaboratorios++;
        cout << "Laboratorio creado. Total activos: " << contadorLaboratorios << endl;
    }

   
    void agregarComputadora(const Computadora& c) 
    {
        if (cantidad < 5) 
        {
            computadoras[cantidad] = c;
            cantidad++;
            cout << "Computadora agregada al laboratorio." << endl;
        } else 
        {
            cout << "No se pueden agregar mas computadoras." << endl;
        }
    }

    // Mostrar computadoras
    void mostrarComputadoras() 
    {
        for (int i = 0; i < cantidad; i++) 
        {
            computadoras[i].mostrar("Info:");
        }
    }

    // destrucotr laboratorio 
    ~Laboratorio() {
        contadorLaboratorios--;
        cout << "Laboratorio destruido. Total activos: " << contadorLaboratorios << endl;
    }
};

//miembro estatico
int Laboratorio::contadorLaboratorios = 0;


int main() 
{
    // Laboratorio en main 
    Laboratorio lab1;

    // Crear 3 computadoras
    Computadora c1("HP", 8);
    Computadora c2("Dell", 16);
    Computadora c3("Lenovo", 12);

    // Agregar al laboratorio
    lab1.agregarComputadora(c1);
    lab1.agregarComputadora(c2);
    lab1.agregarComputadora(c3);

    // Mostrar computadoras
    cout << "\nListado de computadoras en el laboratorio:\n";
    lab1.mostrarComputadoras();

    //se destruye el laboratorio y las computadoras dentro de el
    return 0;
}
