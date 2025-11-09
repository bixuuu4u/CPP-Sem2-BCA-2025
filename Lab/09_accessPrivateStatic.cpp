// 9. Write a program to show the method of accessing static private member function.

#include <iostream>
using namespace std;

class Student
{
private:
    static int count; // static private data member

    // static private function
    static void showSecretCount()
    {
        cout << "Secret Count (accessible only inside class): " << count << endl;
    }

public:
    Student() { count++; }

    static void accessPrivateFunction()
    {
        showSecretCount();
    }
};

int Student::count = 0;

int main()
{
    Student s1, s2, s3;

    // Student::showSecretCount();
    Student::accessPrivateFunction();

     return 0;
}
