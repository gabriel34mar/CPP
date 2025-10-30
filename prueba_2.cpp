#include <iostream>
using namespace std;

class Rectangulo
{
private:
    double ancho;
    double alto;

public:
    // Constructor
    Rectangulo(double an, double al) : ancho(an), alto(al) {}

    double calcularA()
    {
        return ancho * alto;
    }
};

int main()
{
    Rectangulo uno(5.0, 5.0);

    // Calculo el area y la muestro en pantalla
    double area = uno.calcularA();
    cout << "El area del rectangulo es: " << area << endl;

    return 0;
}
