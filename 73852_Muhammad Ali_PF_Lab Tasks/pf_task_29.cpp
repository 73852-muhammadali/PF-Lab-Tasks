#include <iostream>
using namespace std;
int main()
{
    int a, b, c;
    for (a = 1; a<=2; a++) {
        cout << "Outer Loop A:" << a<<endl;
        for (b = 1; b <= 2; b++) {
            cout << "Middle Loop B:" << b<<endl;
            for (c = 1; c <= 2; c++) {
                cout << "Inner Loop c:" << c<<endl;
            }
        }
    }
    return 0;
}