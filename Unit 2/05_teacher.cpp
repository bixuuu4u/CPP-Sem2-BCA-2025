#include <iostream>
#include <string>

using namespace std;

class Teacher
{
    // Properties Or Attributes
private:
    double salary;

public:
    string name;
    int age;
    string subject;

    Teacher()
    {
        cout << "Im Constructor" << endl;
        subject = "C++";
    }
    // Methods Or Member Functiuons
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

class Account
{
private:
    double balance;
    string password;

public:
    int userid;
    string username;
};
int main()
{
    Teacher t1;
    t1.name = "X";
    t1.age = 22;
    // t1.salary = 322.3232;

    t1.setSalary(3232.3232);

    t1.show_details();

    t1.change_subject("Science");
    cout << "\n\n";
    t1.show_details();

    Teacher t2;
    t2.show_details();
    return 0;
}