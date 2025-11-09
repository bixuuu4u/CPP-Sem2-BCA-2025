#include <iostream>
using namespace std;

class Student
{
private:
    float cgpa;

public:
    string name;
    int age;
    Student(string name, int age, float cgpa)
    {
        this->name = name;
        this->age = age;
        this->cgpa = cgpa;
    }
    friend void getInfo(Student s);
};

void getInfo(Student s)
{
    cout << "Name: " << s.name << endl;
    cout << "Age: " << s.age << endl;
    cout << "Cgpa: " << s.cgpa << endl;
}
int main()
{
    Student s1("Bisu", 33, 5.5);

    getInfo(s1);
    return 0;
}