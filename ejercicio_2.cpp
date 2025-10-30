#include <iostream>
using namespace std;

class CuentaBancaria
{
    private:
    string titular;
    double saldo;

    public:
    //Contrcutor
    CuentaBancaria(string t): titular(t), saldo(0) {}

    //Metodos

    void depositar(double monto)
    {
        if( monto>0) saldo += monto;
    }

    bool retirar(double monto)
    {
        if(monto>0 && saldo >= monto)
        {
            saldo -= monto;
            return true;
        }
        return false;
    }

    double consultarSaldo() 
    {
        cout<<saldo<<endl;
        return saldo;
    }
};


int main ()
{
CuentaBancaria banamex(" Gabriel Mar ");
banamex.depositar(40);
banamex.retirar(100);
banamex.consultarSaldo();
banamex.retirar(10);
banamex.consultarSaldo();
banamex.depositar(100);
banamex.consultarSaldo();
return 0;

};