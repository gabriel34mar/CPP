#include <iostream>
using namespace std;
int main() {
    double saldo = 1000.0; // Saldo inicial
    int opcion;
    double cantidad;

    do {
        // Menú de opciones
        cout << "=== Cajero Automatico ===" << endl;
        cout << "1. Consultar saldo" << endl;
        cout << "2. Depositar dinero" << endl;
        cout << "3. Retirar dinero" << endl;
        cout << "4. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                // Consultar saldo
                cout << "Su saldo actual es: $" << saldo << endl;
                break;

            case 2:
                // Depositar dinero
                cout << "Ingrese la cantidad a depositar: ";
                cin >> cantidad;
                if (cantidad > 0) {
                    saldo += cantidad;
                    cout << "Deposito realizado con exito. Su nuevo saldo es: $" << saldo << endl;
                } else {
                    cout << "Cantidad invalida para depositar." << endl;
                }
                break;

            case 3:
                // Retirar dinero
                cout << "Ingrese la cantidad a retirar: ";
                cin >> cantidad;
                if (cantidad > 0 && cantidad <= saldo) {
                    saldo -= cantidad;
                    cout << "Retiro realizado con exito. Su nuevo saldo es: $" << saldo << endl;
                } else {
                    cout << "Cantidad invalida o saldo insuficiente." << endl;
                }
                break;

            case 4:
                // Salir
                cout << "Gracias por usar el cajero automatico." << endl;
                break;

            default:
                cout << "Opcion no valida. Intente nuevamente." << endl;
        }

        cout << endl;

    } while (opcion != 4);

    return 0;
}
