#include <iostream>
using namespace std;

int main()
{
    int age;
    cout << "Enter person age: ";
    cin >> age;

    if (age >= 18)
    {
        bool indian;
        cout << "Person is Indian or not (1 = Yes, 0 = No): ";
        cin >> indian;

        if (indian)
        {
            bool registered;
            cout << "Person is registered or not (1 = Yes, 0 = No): ";
            cin >> registered;

            if (registered)
            {
                cout << "Eligible to Vote" << endl;
            }
            else
            {
                cout << "Not Eligible to Vote (Not Registered)" << endl;
            }
        }
        else
        {
            cout << "Not Eligible to Vote (Not an Indian Citizen)" << endl;
        }
    }
    else
    {
        cout << "Not Eligible to Vote (Age below 18)" << endl;
    }

    return 0;
}