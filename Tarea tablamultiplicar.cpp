#include <iostream>
using namespace std;

int main ()
{
    int num, multi;
    cout<<"Ingrese el numero que desea crear la tabla ";
    cin>>num;
    for (int i = 1; i < 11; i++)
    {
        multi=num*i;
        cout<<"El numero "<<num<<"multiplicado por "<<i<<" es "<<multi<<endl;
    }
    
}