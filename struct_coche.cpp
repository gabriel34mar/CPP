#include <iostream>
using namespace std;

struct coche
{
    char marca[10],modelo[10],ano[5];
    
};

int main ()
{
    coche renault={"Renault","Clio","2015"};
    cout<<"Marca: "<<renault.marca<<", modelo: "<<renault.modelo<<", ano: "<<renault.ano;
}