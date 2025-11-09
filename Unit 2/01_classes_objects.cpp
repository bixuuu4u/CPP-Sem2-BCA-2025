#include <iostream>

using namespace std;

class Student
{
    // private data member
private:
    int ph;

    // public data member

public:
    string name;
    int age;
    // Member Functions
    // Setter
    void setPhone(int phone)
    {
        ph = phone;
    }

    // Getter
    void getInfo()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Phone: " << ph << endl;
    }
};
int main()
{

    Student s1;
    s1.name = "Bisu";
    s1.age = 19;
    s1.setPhone(89262);

    s1.getInfo();
    return 0;
}