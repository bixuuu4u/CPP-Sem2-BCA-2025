#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    int id;
    int marks[5];

    void input()
    {
        cout << "Enter Student Name: ";
        cin >> name;
        cout << "Now Enter Id: ";
        cin >> id;
        cout << "Now Enter Marks: ";
        for (int i = 0; i < 5; i++)
        {
            cin >> marks[i];
        }
    }
    void getInfo()
    {
        cout << "Student Name: " << name << endl;
        cout << "Id: " << id << endl;
        cout << "Marks: PHY CHEM MATH IT ENG\n\t ";
        for (int i = 0; i < 5; i++)
        {
            cout << marks[i] << " ";
        }
    }
};
int main()
{
    Student s1;
    s1.input();

    s1.getInfo();
    return 0;
}