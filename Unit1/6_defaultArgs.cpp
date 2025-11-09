// Give default value to a parameter
// If no argument is passed, the default is used
// Always provided right to left

#include <iostream>
using namespace std;

void greet(string name = "Guest")
{
    cout << "Hello, " << name << "!" << endl;
}

int main()
{
    greet("Biswajeet"); // Hello, Biswajeet!
    greet();            // Hello, Guest!
}
