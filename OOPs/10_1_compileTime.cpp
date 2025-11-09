#include <iostream>
using namespace std;

// Function Overloading
class Print
{
public:
    void show(int x)
    {
        cout << "Int: " << x << endl;
    }
    void show(char ch)
    {
        cout << "Char: " << ch << endl;
    }
};
int main()
{
    Print p;
    p.show(1);
    p.show('b');

    return 0;
}