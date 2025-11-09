#include <iostream>

using namespace std;

int factorial(int x)
{
    if (x == 1)
        return 1;
    return x * factorial(x - 1);
}
int main()
{
    int num;
    cout << "Enter num: ";
    cin >> num;
    cout << "Factorial: " << factorial(num) << endl;
    return 0;
}