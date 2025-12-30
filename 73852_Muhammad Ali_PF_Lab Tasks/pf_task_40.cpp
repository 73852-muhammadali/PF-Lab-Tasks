#include <iostream>
using namespace std;
int main()
{
    int S, E, i;
    cout << "Enter starting num=";
    cin >> S;
    cout << "Enter ending value=";
    cin >> E;
    cout << "Enter your table=";
    cin >> i;
    while (S <= E) {
        cout << i << "*" << S << "=" << i * S << endl;
        S++;
    }
    return 0;
}