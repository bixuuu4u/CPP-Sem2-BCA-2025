#include <iostream>
using namespace std;

class Parent
{
public:
    void getInfo()
    {
        cout << "Parent" << endl;
    }
};

class Child : public Parent
{
public:
    void getInfo()
    {
        cout << "Child" << endl;
    }
};
int main()
{
    Parent p1;
    Child c1;
    c1.getInfo();
    p1.getInfo();
    return 0;
}