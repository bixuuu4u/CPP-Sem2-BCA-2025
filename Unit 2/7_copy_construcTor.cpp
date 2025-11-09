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

    Teacher(string name, int age, string subject, double salary)
    {
        this->name = name;
        this->age = age;
        this->subject = subject;
        this->salary = salary;
    }
    Teacher(Teacher &obj)
    { // copy constructor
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