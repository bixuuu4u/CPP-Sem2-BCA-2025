#include <iostream>

using namespace std;

class Student
{
public:
    string name;
    int id;

    void set(string s, int i)
    {
        name = s;
        id = i;
    }

    void getInfo()
    {
        cout << "Name: " << name << endl;
        cout << "Id: " << id << endl;
    }
};
int main()
{

    Student s[3];

    for (int i = 0; i < 3; i++)
    {
        string n;
        cout << "Enter " << i + 1 << " Student Name: ";
        cin >> n;
        s[i].set(n, i + 1);
    }

    for (int i = 0; i < 3; i++)
    {
        s[i].getInfo();
    }
}