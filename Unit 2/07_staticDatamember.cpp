#include <iostream>
using namespace std;
class Student
{
    static int count;

public:
    string name;
    Student(string name = "User")
    {
        this->name = name;
        count++;
    }
    void getInfo()
    {
        cout << "Name: " << name << endl;
    }

    static void studentCount() { cout << "Count: " << count << endl; }
};
int Student::count = 0;
int main()
{
    Student s1("bisu");
    Student s2("apple");
    Student s3("banana");
    Student s4;

    s1.getInfo();
    s4.getInfo();

    Student::studentCount();
    return 0;
}