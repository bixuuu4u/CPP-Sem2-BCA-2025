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

    void getInfo()
    {
        cout << "Name: " << name << endl;
        cout << "Id: " << *idPtr << endl;
        cout << "Course: " << course << endl;
    }
};
int main()
{

    // Issue In Shallow Copy When DMA ,, new ,, pointer
    Student s1("biswu", 543, "BCA");

    Student s2(s1);
    s1.getInfo();
    s2.name = "Lipi";
    *s2.idPtr = 653;
    cout << "\n\n";
    s1.getInfo();
    s2.getInfo();
    return 0;
}