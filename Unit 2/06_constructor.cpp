#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    int age;
    int id;
    Student()
    {
        cout << "Default Constructor Called..\n";
        name = "NULL";
        age = -1;
        id = -1;
    }
    Student(string n, int a, int i)
    {
        cout << "User Constructor Called..\n";
        name = n;
        age = a;
        id = i;
    }

    void getInfo()
    {
        cout << "\nName: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "ID: " << id << endl;
    }
};
int main()
{
    Student s1;
    Student s2("Bisu", 19, 434);

    s1.getInfo();
    s2.getInfo();
    return 0;
}