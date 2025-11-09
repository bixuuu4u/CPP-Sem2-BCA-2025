// 15. Write a program to perform single inheritance

#include <iostream>
using namespace std;

// Base class
class Person
{
protected:
    string name;
    int age;

public:
    Person(string name, int age)
    {
        this->name = name;
        this->age = age;
    }
    void setPerson(string n, int a)
    {
        name = n;
        age = a;
    }
    void showPerson()
    {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

// Derived class (inherits Person)
class Student : public Person
{
    int rollNo;

public:
    Student(string name, int age, int roll) : Person(name, age)
    {
        this->rollNo = roll;
    }
    void setStudent(string n, int a, int r)
    {
        setPerson(n, a); // call base function
        rollNo = r;
    }
    void showStudent()
    {
        showPerson(); // show base details
        cout << "Roll No: " << rollNo << endl;
    }
};

int main()
{
    Student s("Bisu", 21, 212);
    s.setStudent("Bisu", 20, 101);

    s.showStudent();

    return 0;
}
