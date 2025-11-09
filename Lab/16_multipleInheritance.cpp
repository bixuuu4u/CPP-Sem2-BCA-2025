// 16. Write a program to perform multiple inheritance.

#include <iostream>
using namespace std;

class Phone
{
public:
    void call(string number)
    {
        cout << "Calling " << number << "." << endl;
    }
};

class Camera
{
public:
    void takePhoto()
    {
        cout << "Photo taken!" << endl;
    }
};

// Derived class
class SmartPhone : public Phone, public Camera
{
public:
    void useSmartphone()
    {
        cout << "Using smartphone features." << endl;
    }
};

int main()
{
    SmartPhone sp;

    sp.useSmartphone();
    sp.call("123-4567");
    sp.takePhoto();

    return 0;
}
