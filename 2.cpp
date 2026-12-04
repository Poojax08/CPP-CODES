#include <iostream>
#include <string>
using namespace std;

class Student
{
    int Rollno;
    string Name;

public:
    void getInfo()
    {
        cout << "Enter Roll Number : ";
        cin >> Rollno;

        cout << "Enter Name : ";
        cin >> Name;
    }

    void printInfo()
    {
        cout << "Roll Number : " << Rollno << endl;
        cout << "Name : " << Name << endl;
    }
};

int main()
{
    Student stud;
    stud.getInfo();
    stud.printInfo();

    return 0;
}