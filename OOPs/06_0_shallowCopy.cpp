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
    Student(const Student &oObj)
    {
        this->name = oObj.name;
        this->id = oObj.id;
        this->course = oObj.course;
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

    // Issue In Shallow Copy When DMA ,, new ,, pointer
    Student s1("biswu", 543, "BCA");

    Student s2(s1);
    s1.getInfo();
    s2.getInfo();
    return 0;
}