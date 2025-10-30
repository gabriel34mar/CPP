#include <iostream>
using namespace std;

class Estudiante
{
private:
    string nombre;
    int matricula;
    float promedio;

public:
    Estudiante(string n = "Desconocido", int m = 0, float p = 0)
        : nombre(n), matricula(m), promedio(p) {}

    void setNombre()
    {
        cout << "Escriba el nombre: ";
        cin.ignore(); 
        getline(cin, nombre);
    }

    void setMatricula()
    {
        cout << "Escriba la matricula: ";
        cin >> matricula;
    }

    void setPromedio()
    {
        cout << "Escriba el promedio: ";
        cin >> promedio;
    }

    void mostrarDatos() const
    {
        cout << "Nombre: " << nombre
             << ", Matricula: " << matricula
             << ", Promedio: " << promedio << endl;
    }
};

class Curso
{
private:
    string nombreCurso;
    int numEstudiantes;
    Estudiante* estudiantes;

public:
    Curso(string nombre, int n)
        : nombreCurso(nombre), numEstudiantes(n)
    {
        estudiantes = new Estudiante[numEstudiantes];
    }

    void agregarEstudiante(int i)
    {
        cout << "\n=== Ingresando datos del estudiante " << i + 1 << " ===" << endl;
        estudiantes[i].setNombre();
        estudiantes[i].setMatricula();
        estudiantes[i].setPromedio();
    }

    void mostrarCurso() const
    {
        cout << "\n--- Curso: " << nombreCurso << " ---" << endl;
        for (int i = 0; i < numEstudiantes; i++)
        {
            cout << "Estudiante " << i + 1 << ": ";
            estudiantes[i].mostrarDatos();
        }
    }

    ~Curso()
    {
        delete[] estudiantes;
    }
};

int main()
{
    string nombreCurso;
    int n;

    cout << "Ingresa el nombre del curso: ";
    getline(cin, nombreCurso);

    cout << "Cuantos estudiantes tendra el curso?: ";
    cin >> n;

    Curso curso(nombreCurso, n);

    for (int i = 0; i < n; i++)
    {
        curso.agregarEstudiante(i);
    }

    curso.mostrarCurso();

    return 0;
}
