// 2. Write a Program to find sum of four numbers using default argument passing.

#include <iostream>
using namespace std;

inline int sum(int num1 = 1, int num2 = 2, int num3 = 5, int num4 = 8)
{
    return num1 + num2 + num3 + num4;
}
int main()
{
    cout << "Default Args: " << sum() << endl;
    cout << "User Args: " << sum(5, 5, 5, 5) << endl;
    cout << "User Args: " << sum(1, 2, 3, 4) << endl;
    return 0;
}