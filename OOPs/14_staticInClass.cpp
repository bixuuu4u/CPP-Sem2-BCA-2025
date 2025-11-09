#include <iostream>
using namespace std;

class A
{
public:
    int x;
    void incX()
    {
        x = x + 1;
    }

    A()
    {
        cout << "Constructer\n";
    }
    ~A()
    {
        cout << "Destructer\n";
    }
};
int main()
{
    if (true)
    {
        // A obj;
        static A obj;
    }

    cout << "End Of Main Fxn\n";
    return 0;
}