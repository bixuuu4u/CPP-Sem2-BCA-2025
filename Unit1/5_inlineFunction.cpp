// An inline function is a special type of function in C++
// where the compiler replaces the function call with the actual function code at compile time.

// The keyword inline is a request, not a command
#include <iostream>

using namespace std;
inline int add(int a, int b)
{
    return a + b;
}

int main()
{
    cout << add(3, 4);
}
