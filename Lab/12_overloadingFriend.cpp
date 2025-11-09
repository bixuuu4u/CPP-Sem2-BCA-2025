// 12. Write a program to perform++ operator overloading using friend function.
#include <iostream>
using namespace std;

class Counter
{
    int value;

public:
    Counter(int v = 0) : value(v) {}

    void show()
    {
        cout << "Value = " << value << endl;
    }

    friend Counter &operator++(Counter &c);     // prefix
    friend Counter operator++(Counter &c, int); // postfix
};

// Prefix ++
Counter &operator++(Counter &c)
{
    c.value = c.value + 1;
    return c;
}

// Postfix ++
Counter operator++(Counter &c, int)
{
    Counter temp = c;
    c.value = c.value + 1;
    return temp;
}

int main()
{
    Counter c(10);

    ++c; // prefix
    c.show();

    c++; // postfix
    c.show();

    return 0;
}
