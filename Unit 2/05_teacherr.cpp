#include <iostream>
#include <string>

using namespace std;

class Teacher
{
private:
    double salary;

public:
    string name;
    int age;
    string subject;
    // Non Parameterized
    // Teacher()
    // {
    //     subject = "C++";
    // }
    // parameterized 
    Teacher(string n, int a, string sub, double sa)
    {
        name = n;
        age = a;
        subject = sub;
        salary = sa;
    }
    void show_details()
    {
        cout << "Name - " << name << endl;
        cout << "Age - " << age << endl;
        cout << "Salary - " << salary << endl;
        cout << "Subject - " << subject << endl;
    }
    void change_subject(string newSub)
    {
        subject = newSub;
    }

    // Setter Private Value -> Set
    void setSalary(double s)
    {
        salary = s;
    }

    // Getter Private Value -> Get
    double getSalary()
    {
        return salary;
    }
};

int main()
{
    Teacher t1("Biswa", 19, "Python", 32322.323);

    t1.show_details();

    return 0;
}