
#include <iostream>
using namespace std;
int main()
{
	int n;
	cout << "Enter a num:";
	cin >> n;
	while(n!=-1){
		cout <<"N:"<< n << endl;
		cout << "Enter a num:";
		cin >>n;
	}
	
	return 0;
}