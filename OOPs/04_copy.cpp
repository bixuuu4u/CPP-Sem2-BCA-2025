#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    int roll_no;

    Student(string s, int i)
    {
        cout << "Inside Constructor\n";
        name = s;
        roll_no = i;
    }

    Student(const Student &p)
    {
        cout << "Inside Copy Constructor\n";

        name = p.name;
        roll_no = p.roll_no;
    }

    // Getter
    void getInfo()
    {
        cout << "Name: " << name << endl;
        cout << "RollNo: " << roll_no << endl;
    }
};
int main()
{
    Student s1("Bisu", 443);

    s1.getInfo();

    // Default Copy -> Shallow Copy
    Student s2(s1);
    s2.getInfo();

    return 0;
}