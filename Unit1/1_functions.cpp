
// A function is a reusable block of code that performs a task.
// You write it once and use it whenever you need.

#include <iostream>
using namespace std;
void greet()
{
    cout << "Hello User :)" << endl;
}
int main()
{
    greet();
    greet();
    greet();
    return 0;
}