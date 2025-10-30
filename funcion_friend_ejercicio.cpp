#include <iostream>
#include <string>
using namespace std;

class CajeroAutomatico;
class AuditoriaBancaria;
class Cliente;

class CuentaBancaria {
private:
    string numeroCuenta;
    double saldo;
    string claveSeguridad;

public:
    CuentaBancaria(string num, double s, string clave)
        : numeroCuenta(num), saldo(s), claveSeguridad(clave) {}

    // Declaramos como amigas las clases que necesitan acceso
    friend class CajeroAutomatico;    // puede ver saldo y numeroCuenta
    friend class AuditoriaBancaria;   // puede ver TODO
    friend class Cliente;             // puede ver saldo y numeroCuenta
};

// CajeroAutomatico puede consultar saldo y numero de cuenta
class CajeroAutomatico {
public:
    void consultarSaldo(CuentaBancaria& cuenta) {
        cout << "Cajero - Saldo disponible: " << cuenta.saldo << endl;
    }

    void mostrarNumCuenta(CuentaBancaria& cuenta) {
        cout << "Cajero - Numero de cuenta: " << cuenta.numeroCuenta << endl;
    }
};

// AuditoriaBancaria puede acceder a toda la informacion
class AuditoriaBancaria {
public:
    void mostrarInformacion(CuentaBancaria& cuenta) {
        cout << "Auditoria - Numero de cuenta: " << cuenta.numeroCuenta << endl;
        cout << "Auditoria - Saldo: " << cuenta.saldo << endl;
        cout << "Auditoria - Clave de seguridad: " << cuenta.claveSeguridad << endl;
    }
};

// Cliente solo puede consultar su saldo y numero de cuenta
class Cliente {
public:
    void consultarSaldo(CuentaBancaria& cuenta) {
        cout << "Cliente - Su saldo es: " << cuenta.saldo << endl;
    }

    void verNumCuenta(CuentaBancaria& cuenta) {
        cout << "Cliente - Su numero de cuenta es: " << cuenta.numeroCuenta << endl;
    }
};

// Programa principal
int main() {
    // Creamos una cuenta de prueba llamada miGuardadito
    CuentaBancaria miGuardadito("987654321", 12000.50, "aldoClave");

    CajeroAutomatico cajero;
    AuditoriaBancaria auditor;
    Cliente aldo;

    cout << "--- Acceso desde el Cajero ---" << endl;
    cajero.consultarSaldo(miGuardadito);
    cajero.mostrarNumCuenta(miGuardadito);
    cout << endl;

    cout << "--- Acceso desde el Cliente (Aldo) ---" << endl;
    aldo.consultarSaldo(miGuardadito);
    aldo.verNumCuenta(miGuardadito);
    cout << endl;

    cout << "--- Acceso desde la Auditoria ---" << endl;
    auditor.mostrarInformacion(miGuardadito);
    cout << endl;

    return 0;
}



