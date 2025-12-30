#include <iostream>
using namespace std;
int main()
{
    int a, b,select;
    cin >> a; cin >> b;
    select= (a < b) ? a : b;
    cout << select;
    return 0;
}