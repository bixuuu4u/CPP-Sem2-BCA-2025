#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    int *idPtr;
    string course;

    Student(string name, int id, string course)
    {
        this->name = name;
        idPtr = new int;
        *idPtr = id;
        this->course = course;
    }

    Student(const Student &oObj)
    {
        this->name = oObj.name;
        this->idPtr = oObj.idPtr;
        this->course = oObj.course;
    }
    // Destructor
    // Cant directly delete DAM
    ~Student()
    {
        cout << "Destructor Called\n";
        delete idPtr;
    }

    void getInfo()
    {
        cout << "Name: " << name << endl;
        cout << "Id: " << *idPtr << endl;
        cout << "Course: " << course << endl;
    }
};
int main()
{

    Student s1("biswu", 543, "BCA");

    s1.getInfo();
    return 0;
}