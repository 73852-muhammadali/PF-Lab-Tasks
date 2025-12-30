#include <iostream>
using namespace std;
int main()
{
    int a, b, c;
    cout << "Enter value of a=";
    cin >> a;
    cout << "Enter value of b=";
    cin >> b;
    cout << "Enter value of c=";
    cin >> c;
    if (a > b && a > c)
    {
        cout << "Value of a is maximum" << endl;
    }
    if (b > c && b > a)
    {
        cout << "Value of b is maximum" << endl;
    }
    if (c > a && c > b)
    {
        cout << "Value of c is maximum" << endl;
    }
    cout << "My name is Muahammad Ali" << endl;
		cout << "SAP ID=73852";
    return 0;
}
