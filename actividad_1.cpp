#include <iostream>
using namespace std;

class CuentaBancaria
{
    private:
    string titular;
    float saldo;

    public:
    // constructor
    CuentaBancaria(string t,float s)
    {
        titular=t;
        saldo=s;
    };
    CuentaBancaria(int e)
    {
        titular="Desconocido";
        saldo=e;
            if (e >= 0 ) 
    {
        saldo= e;
    } else 
    {
        cout << "Saldo invalido." << endl;
        saldo=0;
    }
        
    }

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
CuentaBancaria c1("Gabriel",0);
CuentaBancaria c2(0);
c1.depositar(40);
c1.retirar(100);
c1.consultarSaldo();
c1.retirar(10);
c1.consultarSaldo();
c1.depositar(100);
c1.consultarSaldo();
c2.consultarSaldo();
return 0;
};

