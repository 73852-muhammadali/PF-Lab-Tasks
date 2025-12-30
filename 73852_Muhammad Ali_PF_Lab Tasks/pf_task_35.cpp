#include <iostream>
using namespace std;
int main()

{
    string userpassword;
    const string correctpassword = "Ozair@111";
    int attempts = 3;

    while (attempts > 0)
    {
        cout << "Enter your password: ";
        cin >> userpassword;

        if (userpassword == correctpassword)
        {
            cout << "userpassword is correct program is started" << endl;
            return 0;
        }
        else
        {
            cout << "password is incorrect! try again" << endl;
        }

        attempts--;    
    }

    return 0;

}
