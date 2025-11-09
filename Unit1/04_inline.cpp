#include <iostream>
using namespace std;

inline square(int x)
{
    return x * x;
}
inline cube(int x)
{
    return x * x * x;
}
int main()
{
    int num;
    cout << "Enter a number: ";
    cin >> num;

    cout << "Square: " << square(num) << endl;
    cout << "Cube: " << cube(num) << endl;
    return 0;
}