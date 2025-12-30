#include <iostream>
using namespace std;
int main()
{
	char ch;
	cout << "Enter grade=";
	cin >> ch;
	switch (ch) {
	case'A':case'a':
		cout << "num=>=90" << endl;
		break;
	case'B':case'b':
		cout << "num=80-89" << endl;
		break;
	case'C':case'c':
		cout << "num=70-79" << endl;
		break;
	case'D':case'd':
		cout << "num=60-69" << endl;
		break;
	default:
		cout << "Fail";
	}
	cout << "My name is Muahammad Ali" << endl;
		cout << "SAP ID=73852";
	return 0;
}