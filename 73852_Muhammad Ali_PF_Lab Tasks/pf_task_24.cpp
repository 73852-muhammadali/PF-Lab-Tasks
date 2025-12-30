#include <iostream>
using namespace std;
int main()
{
	int n, sum;
	sum = 0;
	for (n = 1; n <= 5; n++) {
		cout << "n=" << n << endl;
		sum = sum + n;
	}
	cout << "Sum=" << sum;
	return 0;
}