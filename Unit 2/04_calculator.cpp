#include <iostream>
using namespace std;

class Calculator
{
public:
    int num1, num2;

    void input(int x, int y);
    void add()
    {
        cout << "Sum = " << num1 + num2 << endl;
    }
    void sub()
    {
        cout << "Substraction = " << num1 - num2 << endl;
    }
    void mul()
    {
        cout << "Multiplication = " << num1 * num2 << endl;
    }
};

void Calculator::input(int x, int y)
{
    num1 = x;
    num2 = y;
}

int main()
{
    Calculator c1;
    c1.input(5, 10);
    c1.add();
    c1.sub();
    c1.mul();
    return 0;
}
