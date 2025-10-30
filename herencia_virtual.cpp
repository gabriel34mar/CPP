#include <iostream>
using namespace std;
class A {
public:
void mostrar() {
cout << "Clase A" << endl;
}
};
class B : virtual public A {
};
class C : virtual public A {
};
class D : public B, public C {
};
int main() {
D obj;
obj.mostrar(); // Ahora no hay ambigüedad, se llama una sola copia de A
return 0;
}
