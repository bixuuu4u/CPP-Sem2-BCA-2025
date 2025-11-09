// 8. Write a program to distinguish the properties of static and non - static data members.

#include <iostream>
using namespace std;

class Student
{
private:
    string name;
    int roll;
    static int count;

public:
    Student(string name, int roll)
    {
        this->name = name;
        this->roll = roll;
        count++;
    }

    void getInfo()
    {
        cout << "Name: " << name << endl;
        cout << "Roll: " << roll << endl;

        cout << "Count:" << count << endl;
    }

    static void showCount()
    {
        cout << "Students Count: " << count << endl;
    }
};
int Student::count = 0;
int main()
{
    Student s1("Bisu", 85);
    Student s2("Matt", 90);
    Student s3("Foggy", 78);

    s1.getInfo();
    s2.getInfo();

    Student::showCount();
    return 0;
}