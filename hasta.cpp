#include <iostream>
using namespace std;


int main()
{
    int n=0,num;
    do
    {
        cout<<"Ingrese un numero"<<endl;
        cin>>num;
        n=n+1;
    } while (num!=-1);
    cout<<"Numero de entradas: "<<n<<endl;
}