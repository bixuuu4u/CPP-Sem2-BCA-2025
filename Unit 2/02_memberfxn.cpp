#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    int age;

    void display();
};

void Student ::display()
{
    cout << "Name: " << name << "\nAge: " << age << endl;
}
int main()
{
    Student s1;
    s1.name = "Bisi";
    s1.age = 99;

    s1.display();

    return 0;
}