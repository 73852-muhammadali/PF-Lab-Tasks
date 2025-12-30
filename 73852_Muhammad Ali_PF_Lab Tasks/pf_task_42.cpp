#include <iostream>
using namespace std;
int main()
{
	int S,E,i;
	cout << "Enter starting num=";
	cin >> S;
	cout << "Enter ending number=";
	cin >> E;
	cout << "Enter your table=";
	cin >> i;
	for (S; S <= E;S++) {
		cout << i << "*" << S << "=" << i * S;
		cout << endl;
	}
	return 0;
}