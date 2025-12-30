
#include <iostream>
using namespace std;
int main()
{
    int sec,R,min,hrs;
    cout << "Time in sec="; cin >> sec;
    R = sec % 3600;
    min = R / 60;
    hrs = sec / 3600;
    sec = R % 60;
    cout << hrs << "hrs" << min << "min" << sec << "sec"<<endl;
   cout << "My name is Muahammad Ali" << endl;
		cout << "SAP ID=73852";
    return 0;
}