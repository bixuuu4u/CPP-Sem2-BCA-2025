#include <iostream>

using namespace std;

int main()
{
    int num1, num2, num3;
    cout << "Enter Three Numbers: ";
    cin >> num1 >> num2 >> num3;

    int max = num1 > num2 && num1 > num3 ? num1 : num2 > num3 ? num2
                                                              : num3;

    cout << "Greatest: " << max;

    return 0;
}