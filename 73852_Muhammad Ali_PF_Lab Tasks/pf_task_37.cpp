#include <iostream>
using namespace std;
int main()
{
	int marks[10];
	int sum=0, avg;
	for (int i = 0; i < 10; i++) {
		cout << "Enter number of you quiz:";
		cin >> marks[i];
		sum = sum + marks[i];
	}
	avg = sum / 10;
	cout << "Average of your quiz=" << avg;
	return 0;
}