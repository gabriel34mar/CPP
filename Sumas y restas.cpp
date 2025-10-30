#include <iostream>
using namespace std;

int operaciones(int a ,int b )
{

int suma=a+b;
int resta=a-b;
int division=a/b;
int multiplicacion=a*b;
cout<<"La suma de los dos numeros es: "<<suma<<endl;
cout<<"La resta de los dos numeros es: "<<resta<<endl;
cout<<"La division de los dos numeros es: "<<division<<endl;
cout<<"La multiplicacion de los dos numeros es: "<<multiplicacion<<endl;
return 0;
}
int main()
{
int a, b;
cout<<"Ingresa el primer numero: ";
cin>>a;
cout<<"\n Ingresa el segundo numero: ";
cin>>b;
operaciones(a,b);
 return 0;
}