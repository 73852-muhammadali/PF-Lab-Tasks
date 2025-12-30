#include <iostream>
using namespace std;
int main()
{
	double a, b;
	char symbols;
	cout << "a=";
	cin >> a;
	cout << "b=";
	cin >> b;
	cout << "Symbols=";
	cin >> symbols;
	switch (symbols) 
	{
	case'+':
		cout << "result=" << a + b;
		break;
	case'-':
		cout << "result=" << a - b;
		break;
	case'/':
		cout << "result=" << a / b;
		break;
	case'*':
		cout << "result=" << a * b;
		break;
	default:
		cout << "invalid";
	}
	cout << "My name is Muahammad Ali" << endl;
		cout << "SAP ID=73852";
	return 0;
}