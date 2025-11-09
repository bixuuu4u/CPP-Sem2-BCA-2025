// 11. Write a program to perform++ operator overloading using member function.

#include <iostream>
using namespace std;

class Counter
{
    int value;

public:
    Counter(int v = 0)
    {
        value = v;
    }

    // Prefix ++
    Counter &operator++()
    {
        value = value + 1;
        return *this;
    }

    // Postfix ++
    Counter operator++(int)
    {
        Counter temp = *this;
        value = value + 1;
        return temp;
    }

    void show()
    {
        cout << "Value = " << value << endl;
    }
};

int main()
{
    Counter c(5);

    ++c; // prefix
    c.show();

    c++; // postfix
    c.show();

    return 0;
}
