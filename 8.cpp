#include <iostream>
using namespace std;
class Student {
// data members
int Rollno;
string Name;

public:
//member fun
void getInfo() {
cout << "Enter Roll Number : ";
cin >> Rollno;
cout << "Enter Name :" ;
cin >> Name ;
}
void printInfo() {
cout << "Roll Number :" << Rollno << endl;
cout << "Name:" << Name << endl;
}
};
int main() {
Student stud1, stud2; // objectcreation
cout << "Student 1 detail:" << endl;
stud1.getInfo();
stud1.printInfo();

cout << "Student 2 detail :" << endl;
stud2.getInfo();
stud2.printInfo();
return 0;
}
