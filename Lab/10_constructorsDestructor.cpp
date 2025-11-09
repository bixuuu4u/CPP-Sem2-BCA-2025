// 10. Write a program to show the ways of calling constructors and destructors.

#include <iostream>
using namespace std;

class Student
{
    string name;
    int age;

public:
    // Default constructor
    Student()
    {
        name = "Unknown";
        age = 0;
        cout << "Default constructor called\n";
    }

    // Parameterized constructor
    Student(string n, int a)
    {
        name = n;
        age = a;
        cout << "Parameterized constructor called for " << name << "\n";
    }

    // Copy constructor
    Student(const Student &s)
    {
        name = s.name;
        age = s.age;
        cout << "Copy constructor called for " << name << "\n";
    }

    // Destructor
    ~Student()
    {
        cout << "Destructor called for " << name << "\n";
    }

    void showData()
    {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main()
{
    cout << "Creating s1 with default constructor\n";
    Student s1;
    s1.showData();

    cout << "\nCreating s2 with parameterized constructor\n";
    Student s2("Bisuu", 20);
    s2.showData();

    cout << "\nCreating s3 as copy of s2\n";
    Student s3(s2);
    s3.showData();

    cout << "\nExiting main..\n";

    return 0;
}
