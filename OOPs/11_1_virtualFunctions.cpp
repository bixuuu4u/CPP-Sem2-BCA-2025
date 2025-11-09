#include <iostream>
using namespace std;

class Parent
{
public:
    void getInfo()
    {
        cout << "Parent" << endl;
    }
    virtual void hello()
    {
        cout << "Hello From Parent\n";
    }
};

class Child : public Parent
{
public:
    void getInfo()
    {
        cout << "Child" << endl;
    }
    void hello()
    {
        cout << "Hello From Child\n";
    }
};
int main()
{
    Parent p1;
    Child c1;
    c1.hello();
    p1.getInfo();
    return 0;
}