// Call by Value
// Pass a copy of the variable
// Changes made inside the function do not affect the original

#include <iostream>
using namespace std;

void update(int x)
{
    x = x + 10;
}

int main()
{
    int a = 5;
    update(a);
    cout << "a = " << a; // Output: a = 5
}
