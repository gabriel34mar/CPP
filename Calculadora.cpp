#include <iostream>
using namespace std;

int main()
{
    int calc;
    float suma,resta,div,mult,a,b;
    do
    {
    cout<<"Opcion 1: suma"<<endl;
    cout<<"Opcion 2: resta"<<endl;
    cout<<"Opcion 3: division"<<endl;
    cout<<"Opcion 4: multiplicacion"<<endl;
    cout<<"Opcion 5: Se acaba el programa"<<endl;
    cout<<"Ingrese la opcion deseada"<<endl;
    cin>>calc;
    switch (calc)
    {
    case 1:
        cout<<"Ingresen los valores de A"<<endl;
        cin>>a;
        cout<<"Ingresa el valor de b"<<endl;
        cin>>b;
        suma=a+b;
        cout<<"La suma es "<<suma<<endl;
        break;

    case 2:
        cout<<"La resta se hara de a-b"<<endl;
        cout<<"Ingresen los valores de A"<<endl;
        cin>>a;
        cout<<"Ingresa el valor de b"<<endl;
        cin>>b;
        resta=a-b;
        cout<<"La resta es "<<resta<<endl;
        break;
    
    case 3:
        cout<<"La operacion se realizara de la siguiente forma a/b"<<endl;
        cout<<"Ingresen los valores de A"<<endl;
        cin>>a;
        cout<<"Ingresa el valor de b"<<endl;
        cin>>b;
        div=a/b;
        cout<<"La division es "<<div<<endl;
    break;

    case 4:
        cout<<"Ingresen los valores de A"<<endl;
        cin>>a;
        cout<<"Ingresa el valor de b"<<endl;
        cin>>b;
        mult=a*b;
        cout<<"La multiplicaion es "<<mult<<endl;
    break;

    case 5:
    cout<<"El programa a finalizado"<<endl;
    break;


    default:
    if (calc > 5)
    {
        cout<<"Ingrese una opcion valida";
    }
    
        break;
    }
    } while (calc!=5);
    

}