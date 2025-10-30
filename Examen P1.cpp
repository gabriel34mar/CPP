#include <iostream>
using namespace std;

int main ()
{
    int opciones;
    cout<<"Opcion 1: Cubo de un numero"<<endl;
    cout<<"Opcion 2: Numero par o impar"<<endl;
    cout<<"Opcion 3: Salir"<<endl;
    cout<<"ingrese la opcion deseada"<<endl;
    cin>>opciones;
    do
    {
        switch (opciones)
        {
        case 1:
            int cubo,a;
            cout<<"Ingresa el numero del cual quiere obtener su cubo"<<endl;
            cin>>a;
            cubo=a*a*a;
            cout<<"El cubo es : "<<cubo;
            break;
        case 2: 
    {
            int num;
            cout << "Ingresa un numero para verificar si es par o impar: ";
            cin >> num;

            if (num % 2 == 0) 
            {
                cout << "El numero " << num << " es par." << endl;
            } 
            else 
            {
                cout << "El numero " << num << " es impar." << endl;
            }
            break; 
}

            
        case 3: 
        cout<<"Gracias, vuelva pronto"<<endl;        
        default: cout<<"Ingerese un numero valido";
            break;
        }
    } while (opciones!=3 );
    
    
}