#include <iostream>
using namespace std;

// Función para convertir Celsius a Fahrenheit
double celsiusToFahrenheit(double celsius) 
{
    return (celsius * 9.0 / 5.0) + 32.0;
}

// Función para convertir Fahrenheit a Celsius
double fahrenheitToCelsius(double fahrenheit) 
{
    return (fahrenheit - 32.0) * 5.0 / 9.0;
}

int main() 
{
    double tempC, tempF;

    cout << "Introduce la temperatura en Celsius: ";
    cin >> tempC;
    cout << tempC << " Celsius son " << celsiusToFahrenheit(tempC) << " Fahrenheit." << endl;

    cout << "Introduce la temperatura en Fahrenheit: ";
    cin >> tempF;
    cout << tempF << " Fahrenheit son " << fahrenheitToCelsius(tempF) << " Celsius." << endl;

    return 0;
}
#include <iostream>
using namespace std;

// Función para convertir Celsius a Fahrenheit
double celsiusToFahrenheit(double celsius) 
{
    return (celsius * 9.0 / 5.0) + 32.0;
}

// Función para convertir Fahrenheit a Celsius
double fahrenheitToCelsius(double fahrenheit) 
{
    return (fahrenheit - 32.0) * 5.0 / 9.0;
}

int main() 
{
    double tempC, tempF;

    cout << "Introduce la temperatura en Celsius: ";
    cin >> tempC;
    cout << tempC << " Celsius son " << celsiusToFahrenheit(tempC) << " Fahrenheit." << endl;

    cout << "Introduce la temperatura en Fahrenheit: ";
    cin >> tempF;
    cout << tempF << " Fahrenheit son " << fahrenheitToCelsius(tempF) << " Celsius." << endl;

    return 0;
}
