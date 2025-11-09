#include <iostream>

// 1.Write a Program for Swapping of two numbers.

using namespace std;

int main()
{
    int num1, num2;
    cout << "Enter Two Numbers: ";
    cin >> num1 >> num2;

    cout << "Before Swap:\nnum1: " << num1 << "|num2: " << num2 << endl;

    num1 = num1 + num2;
    num2 = num1 - num2;
    num1 = num1 - num2;

    cout << "After Swap:\nnum1: " << num1 << "|num2: " << num2 << endl;

    return 0;
}