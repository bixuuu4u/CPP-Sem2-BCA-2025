//  Call by Pointer (*)
// Passes the address
//   Uses *to access and change actual value

#include <iostream>
using namespace std;

void update(int *x)
{
    *x = *x + 10;
}

int main()
{
    int a = 5;
    update(&a);
    cout << "a = " << a; // Output: a = 15
}
