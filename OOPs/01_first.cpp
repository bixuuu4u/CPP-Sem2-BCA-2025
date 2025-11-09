#include <iostream>
using namespace std;

class Teacher
{
private:
    double salary;

public:
    string name;
    string department;

    // Setter
    void setSalary(double s)
    {
        salary = s;
    }
};

int main()
{
    Teacher t1;
    t1.name = "Bisu";
    t1.department = "CS";
    t1.setSalary(2500);  

    cout << "Name: " << t1.name << endl;
    return 0;
}