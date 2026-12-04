#include <iostream>
using namespace std;

class Student
{
public:
    int rollNo, n;
    int marks[10];
    float per;

    void getInput()
    {
        cout << "Enter roll number: ";
        cin >> rollNo;

        cout << "Enter number of subjects: ";
        cin >> n;

        for (int i = 0; i < n; i++)
        {
            cout << "Marks of subject " << i + 1 << ": ";
            cin >> marks[i];
        }
    }

    void calculate()
    {
        int total = 0;

        for (int i = 0; i < n; i++)
        {
            total += marks[i];
        }

        cout << "Total: " << total << endl;

        per = (float)total / n;
    }

    void display()
    {
        cout << "Roll Number: " << rollNo << endl;
        cout << "Percentage: " << per << "%" << endl;
    }
};

int main()
{
    Student s;

    s.getInput();
    s.calculate();
    s.display();

    return 0;
}