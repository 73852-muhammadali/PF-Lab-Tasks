#include <iostream>
#include <cmath>
using namespace std;

double add(double a, double b)
{
    return a + b;
}

double subtract(double a, double b)
{
    return a - b;
}

double multiply(double a, double b)
{
    return a * b;
}

double divide(double a, double b)
{
    if (b == 0)
    {
        cout << "Error: Division by zero is not allowed" << endl;
        return 0;
    }
    return a / b;
}

double power(double a, double b)
{
    return pow(a, b);
}

int main()
{
    double num1, num2;
    char choice;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    cout << "\nChoose an operation:" << endl;
    cout << "+ for Addition" << endl;
    cout << "- for Subtraction" << endl;
    cout << "* for Multiplication" << endl;
    cout << "/ for Division" << endl;
    cout << "p for Power" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice)
    {
    case '+':
        cout << "Result: " << add(num1, num2);
        break;

    case '-':
        cout << "Result: " << subtract(num1, num2);
        break;

    case '*':
        cout << "Result: " << multiply(num1, num2);
        break;

    case '/':
        cout << "Result: " << divide(num1, num2);
        break;

    
    case 'P':
        cout << "Result: " << power(num1, num2);
        break;

    default:
        cout << "Invalid choice";
    }
    
    return 0;
}