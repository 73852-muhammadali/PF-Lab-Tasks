#include <iostream>
using namespace std;
int main()
{
    int rate, days;
    char vehical;
    cout << "M=  Motor cycle" << endl;
    cout << "C=  Car" << endl;
    cout << "B=  Bus" << endl;
    cout << "Enter days=";
    cin >> days;
    cout << "Enter type of vehical M/C/B:";
    cin >> vehical;
    switch (vehical) {
    case 'M':case 'm':
        rate = 10;
        cout << "The rent of Motorcycle according days=" << rate * days;
        break;
    case 'C':case 'c':
        rate = 20;
        cout << "The rent of car according to days=" << rate * days;
        break;
    case 'B':case 'b':
        rate = 30;
        cout << "The rent of bus according to days=" << rate * days;
        break;
    default:
        cout << "invalid";
    }
    return 0;
}