#include <iostream>

using namespace std;

class Person
{
public:
    string name;
    int age;

    Person(string name, int age)
    {
        this->name = name;
        this->age = age;
    }
};

class Student : public Person
{
public:
    int id;

    Student(string name, int age, int id) : Person(name, age) // Fxn Called so no type is required
    {
        this->id = id;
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

    Student s1("Bisu", 23, 32323);

    s1.getInfo();
}