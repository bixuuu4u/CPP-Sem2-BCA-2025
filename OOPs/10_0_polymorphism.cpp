#include <iostream>
using namespace std;

// Constructor Overloading
class Student
{
public:
    string name;
    Student()
    {
        cout << "Non-Parameterized Constructor\n";
    }

    Student(string name)
    {
        this->name = name;
        cout << "Parameterized Constructor\n";
    }
};
int main()
{
    Student s1;
    Student s2("bisu");

    return 0;
}