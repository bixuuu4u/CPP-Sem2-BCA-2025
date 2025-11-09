// 6. Write a program to find sum of four numbers using default argument
//     passing inmember function.

#include <iostream>

using namespace std;

class Sum
{
public:
    int add(int a, int b, int c = 0, int d = 0)
    {
        return a + b + c + d;
    }
};

int main()
{
    Sum s1;
    cout << "Two Numbers: " << s1.add(5, 6) << endl;
    cout << "Three Numbers: " << s1.add(5, 6, 7) << endl;
    cout << "Four Numbers: " << s1.add(5, 6, 7, 8) << endl;
    return 0;
}