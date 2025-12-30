#include <iostream>
using namespace std;
int main()
{
	int temperature;
	cout << "Temperatue=";
	cin >> temperature;
	if (temperature >= 35) {
		cout << "It is a hot day" << endl;
	}
	if (temperature > 25 && temperature < 35) {
		cout << "It is a pleasant day" << endl;
	}
	if (temperature <= 25) {
		cout << "It is a cool day";
	}
	cout << "My name is Muahammad Ali" << endl;
		cout << "SAP ID=73852";
	return 0;
}