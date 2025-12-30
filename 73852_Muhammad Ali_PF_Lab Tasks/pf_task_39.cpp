#include <iostream>
using namespace std;
int main()
{
	int marks[5];
	for (int i = 0; i < 5; i++) {
		marks[i] = i;
	}
	cout << "Values stored in the marks array:" << endl;
	for (int i = 0; i < 5; i++) {
		cout << "Marks[" << i << "]=" << marks[i] << endl;
	}
	return 0;
}