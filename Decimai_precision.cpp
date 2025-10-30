#include<iostream>
#include<iomanip>
using namespace std;

int main ()
{
    double Pi=3.141592654,area,radio;
    cout<<"Ingresa el radio del circulo: ";
    cin>> radio;
    cout<<fixed<<setprecision(4);
    area=Pi*radio;
    cout<<"El area es: "<<area;
    return 0;
}