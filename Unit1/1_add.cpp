#include <iostream>
using namespace std;

void addTen(int x)
{
    x = x + 10;
}
int main()
{
    int a = 5;
    addTen(a);

    cout << "a = " << a << endl;
    return 0;
}