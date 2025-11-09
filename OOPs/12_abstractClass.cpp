#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void area() = 0; // pure virtual function
};
class Circle : public Shape
{
public:
    void area()
    {
        cout << "Area of circle: PI*r^2" << endl;
    }
};
int main()
{
    Circle c1;
    c1.area();
    return 0;
}