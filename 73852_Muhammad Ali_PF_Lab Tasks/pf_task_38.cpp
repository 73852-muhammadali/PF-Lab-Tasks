#include <iostream>
using namespace std;
int main()
{
    int choice, n,S;
    char ch;
    cout << "These conditions for all positive numbers " << endl;
    cout << "1.The num is even or odd" << endl;
    cout << "2.The num is prime or not" << endl;
    cout << "3.For triangle" << endl;
    cout << "4.For reverse table" << endl;
    cout << "5.Alphabet is upper case or lower case" << endl;
    cout << "6.For exit program" << endl;
    cout << "Enter less than 0 values to exit from  case 1 2 4 5:" << endl;
    cout << "Enter your choice:";
    cin >> choice;
    switch (choice) {

    case 1:
        do
        {
            cout << "Enter value of N:";
            cin >> n; 
            cout << endl;
            
            if (n % 2 == 0) {
                cout<<n << "  is even num"<<endl;
            }
            else {
                cout<<n << "   is Odd num"<<endl;
            }
            
        }
            while (n >0);
        
        break;
    case 2:
        do
        {
            cout << "Enter value of N:";
            cin >> n;
            cout << endl;
           
            if (n==1||n==2||n==3||n==5||n==7){
                cout <<n<< "    is prime num"<<endl;
            }
            else if (n % 2 != 0 && n % 3 != 0 && n % 5 != 0 && n % 7 != 0) {
                cout<<n << "    is prime num" << endl;
            }
            else {
                cout<<n << " is not prime prime num"<<endl;
            }
            
        } while (n >0);
        break;
    case 3:
        for (int i = 5; i >= 1; i--) {
            for (int j = 1; j <= i; j++) {
                cout << "*";
            }
            cout << endl;
        }
        break; 
    case 4:
        int  E, T;
        do {
            cout << "Enter staring value:";
            cin >> S;
            cout << endl;
            cout << "Enter ending value:";
            cin >> E;
            cout << endl;
            cout << "Enter your table:";
            cin >> T;
            for (S; S >= E; S--) {
                cout << T << "*" << S << "=" << S * T << endl;
               
            }
        } while (S >0);
        
        break;
    case 5:
        do {

            cout << "Enter your Alphabet:";
            cin >> ch;
            if (ch >= 'A' && ch <= 'Z') {
                cout << ch << "  is upper case Alphabet" << endl;
            }
            else if (ch >= 'a' && ch <= 'z') {
                cout << ch << "  is lowercase Alphabet" << endl;

            }
            else if (ch != '0') {
                cout << "is not Alphabet" << endl;
            }
            
        }
        
        while (ch>'0');
        
        break;
    default:
        cout << "Exit program";
        break;
    }
return 0;
}
  