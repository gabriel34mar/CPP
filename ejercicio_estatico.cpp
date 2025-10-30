
#include <iostream>
#include <string>
using namespace std;

class Empleado {
    static int cont;
    static double total;
    int id;
    string nombre;
    double salario;
public:
    Empleado(string n, double s) {
        id = 1000 + ++cont;
        nombre = n;
        salario = s;
        total += s;
    }
    ~Empleado() {
        total -= salario;
        cont--;
    }
    static int getCont() { return cont; }
    static double getTotal() { return total; }
    static double getPromedio() { return cont ? total / cont : 0; }
};

int Empleado::cont = 0;
double Empleado::total = 0;

int main() {
    Empleado* a = new Empleado("Juan", 5000);
    Empleado* b = new Empleado("Maria", 7000);
    Empleado* c = new Empleado("Luis", 6000);

    cout << Empleado::getCont() << endl;
    cout << Empleado::getTotal() << endl;
    cout << Empleado::getPromedio() << endl;

    delete a;
    delete b;
    delete c;

    cout << Empleado::getCont() << endl;
    cout << Empleado::getTotal() << endl;
    cout << Empleado::getPromedio() << endl;
}

