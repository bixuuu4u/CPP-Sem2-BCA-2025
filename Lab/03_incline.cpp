// 3. Write a Program to find square and cube of a number using inline function.

#include <iostream>
using namespace std;
inline int sqaure(int x)
{
    return x * x;
}
inline int cube(int x)
{
    return x * x * x;
}
int main()
{
    cout << "Square: " << sqaure(5) << endl;
    cout << "Cube: " << cube(5) << endl;
    return 0;
}