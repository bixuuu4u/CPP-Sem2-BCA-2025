#include <iostream>
using namespace std;
class Number
{
    int value;

public:
    Number(int v)
    {
        value = v;
    }

    // copy constructor
    Number(Number &n)
    {
        value = n.value;
        }

    void show()
    {
        cout << "Value = " << value << endl;
    }
};
int main()
{
    Number n1(100);
    Number n2(n1); // copy constructor called
    n1.show();
    n2.show();
}