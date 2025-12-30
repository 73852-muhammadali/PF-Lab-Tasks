#include <iostream>
using namespace std;
int DoubleNumber(int x);
int main()
{
	int Number = 20;
	int result = DoubleNumber(Number);
	cout << "Double Number: " << result << endl;
	return 0;
}
int DoubleNumber(int x) {
	return x * 2;
}