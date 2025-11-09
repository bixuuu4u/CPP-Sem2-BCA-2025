// 18. Write a program to implement virtual destructor.
#include <iostream>
using namespace std;

class Person
{
public:
    string name;
    int age;

    Person(string name, int age)
    {
        cout << "Constructor Called for PERSON" << endl;
        this->name = name;
        this->age = age;
    }

    virtual ~Person()
    {
        cout << "Destructor Called for PERSON" << endl;
    }
    virtual void getInfo()
    {
        cout << "--Person Info--" << endl;
        cout << "Name:" << name << endl;
        cout << "Age:" << age << endl;
    }
};

class Student : public Person
{
public:
    int id;

    Student(string name, int age, int id) : Person(name, age)
    {
        cout << "Constructor Called for STUDENT" << endl;

        this->id = id;
    }
    void getInfo()
    {
        cout << "--Student Info--" << endl;
        cout << "Name:" << name << endl;
        cout << "Age:" << age << endl;
        cout << "Id:" << id << endl;
    }

    ~Student()
    {
        cout << "Destructor Called for STUDENT" << endl;
    }
};
int main()
{
    // Student s1("Bisu", 19, 434);

    Person *s1 = new Student("Biswajeet", 19, 434);
    (*s1).getInfo();
    delete s1; // Calles only person destructor without virtual student is skipped
    return 0;
}