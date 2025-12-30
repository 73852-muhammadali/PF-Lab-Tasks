#include <iostream>
using namespace std;
int main()
{
	int math, com, eng;
	double avg;
	cout << "Enter num of math=";
	cin >> math;
	cout << "Enter num of com=";
	cin >> com;
	cout << "Enter num of eng=";
	cin >> eng;
	avg = math + com + eng / 3;
	if (avg > 80)
	{
		cout << "You are above standard"<<endl;
		cout << "Admission Granted"<<endl;
		cout << "My name is Muahammad Ali" << endl;
		cout << "SAP ID=73852";
	}
	return 0;
}
