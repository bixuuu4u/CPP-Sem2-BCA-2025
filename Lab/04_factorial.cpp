// 4. Write a Program to find the factorial of a number.

#include <iostream>
using namespace std;

int main()
{
    int num, fact = 1;
    cout << "Enter Num: ";
    cin >> num;

    int i = 1;
    while (i <= num)
    {
        fact *= i;
        i++;
    }

    cout << "Factorial: " << fact << endl;
    return 0;
}