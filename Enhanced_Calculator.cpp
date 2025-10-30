#include <iostream>
#include <cmath>
#include <limits>
#include <iomanip>
using namespace std;

// Function prototypes
void displayMenu();
double getNumber(const string& prompt);
void performOperation(int choice);
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);
double power(double base, double exponent);
double squareRoot(double number);
double percentage(double number, double percent);
void clearScreen();

int main() {
    int choice;
    char continueCalc;
    
    cout << "=== ENHANCED CALCULATOR ===" << endl;
    cout << "Welcome to the Advanced Calculator!" << endl << endl;
    
    do {
        displayMenu();
        cout << "\nEnter your choice (1-8): ";
        
        // Input validation
        while (!(cin >> choice) || choice < 1 || choice > 8) {
            cout << "Invalid input! Please enter a number between 1 and 8: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        
        if (choice != 8) {
            performOperation(choice);
        }
        
        if (choice != 8) {
            cout << "\nDo you want to perform another calculation? (y/n): ";
            cin >> continueCalc;
        }
        
    } while (choice != 8 && (continueCalc == 'y' || continueCalc == 'Y'));
    
    cout << "\nThank you for using the Enhanced Calculator!" << endl;
    cout << "Goodbye!" << endl;
    
    return 0;
}

void displayMenu() {
    cout << "\n=== CALCULATOR MENU ===" << endl;
    cout << "1. Addition (+)" << endl;
    cout << "2. Subtraction (-)" << endl;
    cout << "3. Multiplication (*)" << endl;
    cout << "4. Division (/)" << endl;
    cout << "5. Power (^)" << endl;
    cout << "6. Square Root (√)" << endl;
    cout << "7. Percentage (%)" << endl;
    cout << "8. Exit" << endl;
}

double getNumber(const string& prompt) {
    double number;
    cout << prompt;
    
    while (!(cin >> number)) {
        cout << "Invalid input! Please enter a valid number: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    
    return number;
}

void performOperation(int choice) {
    double a, b, result;
    
    switch (choice) {
        case 1: // Addition
            a = getNumber("Enter first number: ");
            b = getNumber("Enter second number: ");
            result = add(a, b);
            cout << fixed << setprecision(2);
            cout << a << " + " << b << " = " << result << endl;
            break;
            
        case 2: // Subtraction
            a = getNumber("Enter first number: ");
            b = getNumber("Enter second number: ");
            result = subtract(a, b);
            cout << fixed << setprecision(2);
            cout << a << " - " << b << " = " << result << endl;
            break;
            
        case 3: // Multiplication
            a = getNumber("Enter first number: ");
            b = getNumber("Enter second number: ");
            result = multiply(a, b);
            cout << fixed << setprecision(2);
            cout << a << " * " << b << " = " << result << endl;
            break;
            
        case 4: // Division
            a = getNumber("Enter numerator: ");
            b = getNumber("Enter denominator: ");
            if (b == 0) {
                cout << "Error: Division by zero is not allowed!" << endl;
                return;
            }
            result = divide(a, b);
            cout << fixed << setprecision(2);
            cout << a << " / " << b << " = " << result << endl;
            break;
            
        case 5: // Power
            a = getNumber("Enter base: ");
            b = getNumber("Enter exponent: ");
            result = power(a, b);
            cout << fixed << setprecision(2);
            cout << a << " ^ " << b << " = " << result << endl;
            break;
            
        case 6: // Square Root
            a = getNumber("Enter number: ");
            if (a < 0) {
                cout << "Error: Cannot calculate square root of a negative number!" << endl;
                return;
            }
            result = squareRoot(a);
            cout << fixed << setprecision(2);
            cout << "√" << a << " = " << result << endl;
            break;
            
        case 7: // Percentage
            a = getNumber("Enter number: ");
            b = getNumber("Enter percentage: ");
            result = percentage(a, b);
            cout << fixed << setprecision(2);
            cout << b << "% of " << a << " = " << result << endl;
            break;
            
        default:
            cout << "Invalid choice!" << endl;
            break;
    }
}

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}

double power(double base, double exponent) {
    return pow(base, exponent);
}

double squareRoot(double number) {
    return sqrt(number);
}

double percentage(double number, double percent) {
    return (number * percent) / 100.0;
}

void clearScreen() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
} 