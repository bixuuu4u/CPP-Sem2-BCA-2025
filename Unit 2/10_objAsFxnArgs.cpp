#include <iostream>
using namespace std;
class Box
{
    int length;

public:
    Box(int l)
    {
        length = l;
    }
    void compare(Box b)
    {
        if (length > b.length)
            cout << "Current object is bigger" << endl;
        else
            cout << "Argument object is bigger" << endl;
    }
};
int main()
{
    Box b1(20), b2(30);
    b1.compare(b2);
    return 0;
}