#include <iostream>
using namespace std;

class Student
{
private:
    float cgpa;

public:
    string name;
    int roll_no;

    Student() // Non-Parameter
    {
        cout << "Inside Constructor 1\n";
    }
    Student(string s, int i) // Parameterised
    {
        cout << "Inside Constructor 2\n";
        name = s;
        roll_no = i;
    }
    // Setter
    void setData(float f)
    {

        cgpa = f;
    }
    // Getter
    void getInfo()
    {
        cout << "Name: " << name << endl;
        cout << "RollNo: " << roll_no << endl;
        cout << "CGPA: " << cgpa << endl;
    }
};
int main()
{
    Student s1;
    Student s2("Bisu", 443);
    s2.setData(6.7);
    s1.getInfo();
    s2.getInfo();

    return 0;
}