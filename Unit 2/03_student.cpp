#include <iostream>
using namespace std;

class Student
{
    // Access Specifier
public:
    // Data members
    string name;
    int roll;

    // Member function
    void display()
    {
        cout << "Name: " << name << ", Roll: " << roll << endl;
    }
};

int main()
{
    // Object
    Student s1, s2;
    s1.name = "Biswajeet";
    s1.roll = 404;
    s1.display();
    s2.display();
}
