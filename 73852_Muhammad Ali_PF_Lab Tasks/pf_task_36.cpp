
#include <iostream>
using namespace std;
int main()
{
	int salary_of_employs[6];
	
	for (int i = 0; i < 6; i++) {
		cout << "Enter salary of employ  "<<i<<":";
		cin >> salary_of_employs[i];
		cout << endl << "Salary of employ:"<<i << salary_of_employs[i] << endl;
	}
	
	
	return 0;
}