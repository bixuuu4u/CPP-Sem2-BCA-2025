#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    int id;
    string course;

    Student(string name, int id, string course)
    {
        this->name = name;
        this->id = id;
        this->course = course;
    }

    void getInfo()
    {
        cout << "Name: " << name << endl;
        cout << "Id: " << id << endl;
        cout << "Course: " << course << endl;
    }
};
int main()
{
    Student s1("biswu", 543, "BCA");
    s1.getInfo();
    return 0;
}