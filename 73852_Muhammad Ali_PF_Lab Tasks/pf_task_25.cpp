#include <iostream>
using namespace std;
int main()
{
    int n ;
    cout << "Enter value of n=";
    cin >> n;
    int sum = 0;
    while (n <= 5) {
        cout << "n=" << n << endl;
        sum = sum + n;
        n++;
    }
    cout << "Sum=" << sum;
    return 0;
}