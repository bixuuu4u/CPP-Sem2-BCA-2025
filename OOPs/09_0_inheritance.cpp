#include <iostream>

using namespace std;

class Person
{
public:
    string name;
    int age;

    // Person(string name, int age)
    // {
    //     this->name = name;
    //     this->age = age;
    // }

    Person()
    {
        cout << "Constructor Base Class\n";
    }

    ~Person()
    {
        cout << "Destructor Base Class\n";
    }
};

class Student : public Person
{
public:
    int id;
    Student()
    {
        cout << "Constructor Derived Class\n";
    }
    ~Student()
    {
        cout << "Destructor Derived Class\n";
    }
    void getInfo()
    {
        cout << "Name :" << name << endl;
        cout << "Age :" << age << endl;
        cout << "Id :" << id << endl;
    }
};

int main()
{

    Student s1;
    s1.name = "Bisu";
    s1.age = 99;
    s1.id = 2323;

    s1.getInfo();
}