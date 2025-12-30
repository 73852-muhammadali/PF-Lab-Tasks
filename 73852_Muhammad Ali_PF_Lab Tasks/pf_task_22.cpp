
#include <iostream>
using namespace std;
int main()
{
    int salary, tax, choice;
    cout << "Imploy salary=";
    cin >> salary;
    cout << "Enter your choice" << endl;
    cout << "1. salary is above 30000" << endl;
    cout << "2.salary is between 20000 to 30000" << endl;
    cout << "3.salary is below 20000" << endl;
    cin >> choice;
    switch (choice) {
    case 1:
        tax = salary * 20 / 100;
        cout << "The net salary=" << salary - tax;
        break;
    case 2:
        tax = salary * 15 / 100;
        cout << "The net salary=" << salary - tax;
        break;
    case 3:
        tax = salary * 10 / 100;
        cout << "The net salary=" << salary - tax;
        break;
    default:
        cout << "invalid";
    }
    return 0;
}