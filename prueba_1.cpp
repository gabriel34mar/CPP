#include <iostream>
using namespace std;

class Persona
{
private:
    //atributos
    string nombre;
    int edad;
    string estudios;

public:
    //contructor
    Persona(string n, int e, string es)
    {
        nombre = n;
        edad = e;
        estudios = es;

    }

    //metodo publico
    void saludar()
    {
        cout<< "Hola, soy" << nombre
        <<"tengo " <<edad<< " anhos " <<" y estudie un "<<estudios<< endl;

    }
};


int main()
{
    //crear objeto
    Persona gabriel(" Gabriel Mar ",21," LISSE ");

    //Usar metodo
    gabriel.saludar();

    //Creacion de otro objeto 
    Persona vale(" Vale Flamenco ",18," LISSE ");
    
    //Usar metodo 
    vale.saludar();

    return 0;
}

