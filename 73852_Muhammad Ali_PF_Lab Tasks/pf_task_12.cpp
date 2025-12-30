#include <iostream>
#include<iomanip>
using namespace std;
int main()
{
	string msg = "My name is Muhammad Ali";
	double value = 123.456789;

	cout << setw(45) << setfill('*') << msg << endl;
	cout << setw(40) << setfill('@') << msg << endl;
	cout << setw(36) << setfill('=') << msg << endl;
	cout << endl << "using setprecision:" << endl;
	cout << fixed << setprecision(2);
	cout << "value with 2 decimal places:" << value << endl;
	cout << fixed << setprecision(4);
	cout << "value with 4 decimal places:" << value << endl;
	return 0;
}