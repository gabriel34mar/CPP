#include <iostream>
using namespace std;
void imprimir(int i) {
cout << "Número entero: " << i << endl;
}
void imprimir(double d) {
cout << "Número doble: " << d << endl;
}
void imprimir(string s) {
cout << "Cadena: " << s << endl;
}
int main() {
imprimir(10); // Llama a la versión de int
imprimir(3.14); // Llama a la versión de double
imprimir("Hola"); // Llama a la versión de string
return 0;
}
