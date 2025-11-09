// 7. Write a Program to find area of circle, triangle and rectangle using
// functionoverloading.
#include <iostream>
using namespace std;

class Area
{
public:
    // Area of circle
    double findArea(double radius)
    {
        return 3.14159 * radius * radius;
    }

    // Area of rectangle
    double findArea(double length, double breadth)
    {
        return length * breadth;
    }

    // Area of triangle
    double findArea(double base, double height, int)
    {
        return 0.5 * base * height;
    }
};

int main()
{
    Area a;

    cout << "Area of Circle (r=5): " << a.findArea(5) << endl;
    cout << "Area of Rectangle (l=4, b=6): " << a.findArea(4, 6) << endl;
    cout << "Area of Triangle (base=3, height=7): " << a.findArea(3, 7, 0) << endl;

    return 0;
}
