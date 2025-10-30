#include <iostream>

using namespace std;

int main() {
    int n;
    double suma = 0;

    // Pedir al usuario el número de calificaciones
    cout << "Ingrese la cantidad de calificaciones: ";
    cin >> n;

    // Crear un arreglo dinámico de calificaciones
    double *calificaciones = new double[n];

    // Ingresar las calificaciones
    cout << "Ingrese las " << n << " calificaciones:\n";
    for (int i = 0; i < n; i++) {
        cin >> calificaciones[i];
        suma += calificaciones[i]; // Acumular la suma
    }

    // Calcular el promedio
    double promedio = suma / n;

    // Mostrar el promedio
    cout << "El promedio de las calificaciones es: " << promedio << endl;

    // Liberar la memoria
    delete[] calificaciones;

    return 0;
}
