// 13. Write a program to perform + operator overloading for two complex number addition.

#include <iostream>
using namespace std;

class Complex
{
    int real, imag;

public:
    Complex(int r = 0, int i = 0)
    {
        real = r;
        imag = i;
    }

    // Overload + operator
    Complex operator+(Complex c)
    {
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }

    void show()
    {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main()
{
    Complex c1(3, 4), c2(5, 6), c3;

    c3 = c1 + c2; // uses overloaded +

    cout << "First Complex: ";
    c1.show();

    cout << "Second Complex: ";
    c2.show();

    cout << "Sum: ";
    c3.show();

    return 0;
}
