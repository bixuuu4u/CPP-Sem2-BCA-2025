// Call by Ref
// Passes the original variab
// Changes made inside the function affect the original

#include <iostream>
using namespace std;

void update(int &x)
{
    x = x + 10;
}

int main()
{
    int a = 5;
    update(a);
    cout << "a = " << a; // Output: a = 15
}
