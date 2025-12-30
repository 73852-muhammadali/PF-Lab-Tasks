#include <iostream>
#include<iomanip>
using namespace std;
int main()
{
	int i,j;
	for (j = 1; j <=7; j+=2) {
		for (i = 1; i <= j;i+=1) {
			cout<<setw(i   ) << "*"<<setw(j);
			
		}
		cout << endl;
	}

	
	return 0;
}