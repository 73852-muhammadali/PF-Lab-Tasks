#include <iostream>
#include<math.h>
using namespace std;
int main()
{
    int a, b,select;
    float x,y,z;
    cout << "Enter the value of a=";
    cin >> a;
    cout << "Enter the value of b=";
    cin >> b;
    cout << "Enter value of x="; cin >> x;
    cout << "Enter value of y="; cin >> y;
    cout << "Enter value of z="; cin >> z;
    cout << "your choise"<<endl;
    cout << "1.Addition of two integers"<<endl;
    cout << "2.subtraction of two integers"<<endl;
    cout << "3.Multiplication of two integers"<<endl;
    cout << "4.Division of two integers"<<endl;
    cout << "5.Addition of two floating values"<<endl;
    cout << "6.subtraction of two floating values"<<endl;
    cout << "7.Multiplication of two floating values"<<endl;
    cout << "8.division of two floating values"<<endl;
    cout << "9.sine"<<endl;
    cout << "10.cosine"<<endl;
    cout << "11.Tangent"<<endl;
    cout << "12.Square root"<<endl;
    cout << "13.Square"<<endl;
    cout << "14.Cube"<<endl;
    cin >> select;
    switch (select) {
    case 1:
        cout << "addition of two integers=" << a + b;
        break;
    case 2:
        cout << "subtraction of two integers=" << a - b;
        break;
    case 3:
        cout << "Multiplication of two integers=" << a * b;
        break;
    case 4:
        cout << "division of two integers=" << a / b;
        break;
    case 5:
        cout << "Addition of two floating values=" << x + y;
        break;
    case 6:
        cout << "Subtraction of two floating values=" << x - y;
        break;
    case 7:
        cout << "Multiplication of two floating values=" << x * y;
        break;
    case 8:
        cout << "division of two floating values=" << x / y;
        break;
    case 9:
        cout << "sin of a value=" << sin(z);
        break;
    case 10:
        cout << "Cos of a value=" << cos(z);
        break;
    case 11:
        cout << "Tan of a value=" << tan(z);
        break;
    case 12:
        cout << "Square root of value=" << sqrt(z);    
        break;
    case 13:
        cout << "Square of a value=" << a * a;
        break;
    case 14:
        cout << "Cube of a value=" << a * a * a;
        break;
    default:
        cout << "Leave the program";
    }
    cout << "My name is Muahammad Ali" << endl;
		cout << "SAP ID=73852";
    return 0;

}