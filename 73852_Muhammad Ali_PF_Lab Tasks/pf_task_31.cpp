#include <iostream>
using namespace std;

inline int square(int n)
{
    return n * n;
}

int main()
{
    cout << "Name: Ghulam Mustafa" << endl;
    cout << "SAP ID: 74106" << endl;

    int num = 4;
    cout << "Square = " << square(num) << endl;

    return 0;
}