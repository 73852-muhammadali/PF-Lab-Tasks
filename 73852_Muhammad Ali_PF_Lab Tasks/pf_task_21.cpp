#include <iostream>
using namespace std;
int main()
{
	char choice;
	cout << "Enter your choise" << endl;
	cout << "A= Adventure movies" << endl;
	cout << "F= family movies" << endl;
	cout << "H=  Horror movies" << endl;
	cout << "S = Science friction movies" << endl;
	cout << "C = comedy movies" << endl;
	cin >> choice;
	switch (choice) {
	case 'A':case 'a':
		cout << "Adventure movies";
		break;
	case 'F':case'f':
		cout << "Family movies";
		break;
	case 'H':case 'h':
		cout << "Horror movies";
		break;
	case 'S':case 's':
		cout << "science friction movies";
		break;
	case 'C':case'c':
		cout << "comedy movies";
		break;
	default:
		cout << "invalid";
	}
	return 0;

}