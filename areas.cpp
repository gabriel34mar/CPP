#include <iostream>
using namespace std;

class Rectangulos
{
private:
    float base,altura,area;
    int num;
public:
    Rectangulos(float b=0, float a=0, float h=0):base(b),altura(a),area(h) {}

    float getArea()
    {
        area=base*altura;
        return area;
    }

    void mostrarDatos()
    {

        cout<<"El rectangulo "<<num<<" tiene un area de: "<<area<<endl;
    }
};

int main()
{
    int i,num=0;
    Rectangulos rectangulo[4]
    {
    Rectangulos(10,10),
    Rectangulos(9,10),
    Rectangulos(9.9,7.9),
    Rectangulos(8,3.2)
    };

    for ( i = 0; i < 4; i++)
    {
        num ++;
        rectangulo[i].getArea();
        rectangulo[i].mostrarDatos();

    }
    

    return 0;
}

