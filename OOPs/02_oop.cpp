#include <iostream>

using namespace std;

class Student
{
private:
    float cgpa;

public:
    string name;
    int roll_no;

    // Setter
    void setData(string s, int r, float f)
    {
        name = s;
        roll_no = r;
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
    s1.setData("Bisu", 434, 5.6);

    s1.getInfo();

    return 0;
}