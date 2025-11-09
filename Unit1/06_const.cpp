#include <iostream>
using namespace std;
void show(const int x)
{
    // Not allowed because of const
    // x = x + 1;
    cout << "Value = " << x;
}
int main()
{
    show(100);
    return 0;
}
