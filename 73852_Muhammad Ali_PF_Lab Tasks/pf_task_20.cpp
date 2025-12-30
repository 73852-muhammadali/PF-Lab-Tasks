#include <iostream>
using namespace std;
int main()
{
	double value, result;
	int choice;
	cout << "Enter your value=";
	cin >> value;
	cout << "Enter your choice" << endl;
	cout << "1.cm to inches" << endl;
	cout << "2.liter to gallon" << endl;
	cout << "3.km to miles" << endl;
	cout << "4.kg to pounds" << endl;
	cin >> choice;
	switch (choice) {
	case 1:
		result = value * 0.394;
		cout << "The values in inches=" << result<<"inches";
		break;
	case 2:
		result = value * 0.264;
		cout << "The liquid in inches=" << result << "gallon";
		break;
	case 3:
		result = value * 0.622;
		cout << "The distance in km=" << result << "km";
		break;
	case 4:
		result = value * 2.2;
		cout << "The weight in pound=" << result << "pounds";
		break;
	default:
		cout << "invalid";
	}
	return 0;
}
