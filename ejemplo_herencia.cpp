#include <iostream>
using namespace std;


class Genio 
{
public:
    void intelectoGenio() 
    {
        cout << "Mister terrific usa su intelecto" << endl;
    }
};


class Marciales
{
public:
    void artesMarciales() 
    {
        cout << "Mister terrific golpea como Jackie Chan" << endl;
    }
};


class Tecnologia 
{
public:
    void usarTecnologia() 
    {
        cout << "Mister terrificutiliza su traje tecnologico para mejorar sus habilidades." << endl;
    }
};


class SuperHeroe :
 public Genio, public Marciales, public Tecnologia 
{
public:
    void salvarMundo()
    {
        cout << "El superheroe combina todas sus habilidades para salvar el mundo." << endl;
    }
};


int main() 
{
    SuperHeroe miHeroe;

    
    miHeroe.artesMarciales();
    miHeroe.intelectoGenio();
    miHeroe.usarTecnologia();
    miHeroe.salvarMundo();

    return 0;
}
