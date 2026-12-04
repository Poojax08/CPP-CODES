#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
public:
    string account_holder;
    float balance;
    float amount;

    void getInput()
    {
        cout << "Enter account holder name: ";
        cin >> account_holder;

        cout << "Enter balance: ";
        cin >> balance;

        cout << "Enter amount: ";
        cin >> amount;
    }

    void display()
    {
        cout << "Account holder name: " << account_holder << endl;
        cout << "Balance: " << balance << endl;
    }

    void deposit(float amount)
    {
        if (amount > 0)
        {
            balance = balance + amount;
            cout << "Amount deposited successfully. Current balance is: "
                 << balance << endl;
        }
        else
        {
            cout << "Invalid deposit amount." << endl;
        }
    }

    void withdraw(float amount)
    {
        if (amount > 0 && balance >= amount)
        {
            balance = balance - amount;
            cout << "Amount withdrawn successfully. Updated balance is: "
                 << balance << endl;
        }
        else
        {
            cout << "Amount withdrawal failed. Current balance is: "
                 << balance << endl;
        }
    }
};

int main()
{
    BankAccount b1;

    b1.getInput();
    b1.display();

    b1.deposit(1000);
    b1.withdraw(0);
    b1.withdraw(100);

    b1.display();

    return 0;
}