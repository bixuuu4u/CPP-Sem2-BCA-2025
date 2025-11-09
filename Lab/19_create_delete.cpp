// Create the Person class. Create some objects of this class (by taking
// information from the user). Inherit the class Person to create two classes
// Teacher and Student class. Maintain the respective information in the
// classes and create, display and delete objects of these two classes (Use
// Runtime Polymorphism).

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

    virtual void getInfo() = 0;

    virtual ~Person()
    {
        cout << name << " : Destroyed" << endl;
    }
};

class Teacher : public Person
{
public:
    string department;

    Teacher(string n, int a, string department) : Person(n, a)
    {
        this->department = department;
    }
    void getInfo()
    {
        cout << "Teacher Info" << endl;
        cout << "Name :" << name << endl;
        cout << "Age :" << age << endl;
        cout << "Department :" << department << endl;
        cout << endl;
    }
};
class Student : public Person
{
public:
    int student_id;

    Student(string n, int a, int student_id) : Person(n, a)
    {
        this->student_id = student_id;
    }
    void getInfo()
    {
        cout << "Student Info" << endl;
        cout << "Name :" << name << endl;
        cout << "Age :" << age << endl;
        cout << "Id :" << student_id << endl;
        cout << endl;
    }
};

int main()
{

    // Person p1;

    // Teacher t1("Mr. Pandey", 89, "Java"), t2("Mrs. Pandey", 79, "Cpp");
    Person *t1 = new Teacher("Mr. Pandey", 89, "Java");

    Student s1("Biswajeet", 19, 434), s2("Binod", 34, 232);

    // t1.getInfo();
    t1->getInfo();

    // t2.getInfo();

    s1.getInfo();
    s2.getInfo();

    delete t1;

    return 0;
}