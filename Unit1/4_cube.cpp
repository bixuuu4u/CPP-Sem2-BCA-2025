#include <iostream>
using namespace std;

int cube(int x)
{
    return x * x * x;
}
int main()
{
    int num = 3;

    cout << "Cube of " << num << " is " << cube(num) << endl;
    return 0;
}