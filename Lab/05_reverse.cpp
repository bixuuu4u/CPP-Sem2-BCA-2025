// 5. Write a Program to find reverse of a number.

#include <iostream>
using namespace std;

int main()
{
    int num, rev = 0;
    cout << "Enter Num: ";
    cin >> num;
    while (num != 0)
    {
        rev = rev * 10 + num % 10;
        num /= 10;
    }
    cout << "Reverse: " << rev << endl;
    return 0;
}