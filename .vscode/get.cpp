#include <iostream>
using namespace std;

class Student
{
public:
    int rollNo;
    string name;

    // Constructor
    Student(int r, string n)
    {
        rollNo = r;
        name = n;
    }

    void display()
    {
        cout << rollNo << " " << name << endl;
    }
};

int main()
{
    Student s1(101, "Arnav");
    s1.display();

    return 0;
}