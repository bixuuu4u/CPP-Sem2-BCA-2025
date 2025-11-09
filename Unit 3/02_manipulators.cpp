#include <iostream>

#include <iomanip>
using namespace std;

int main()
{

    cout << setw(10) << "hellp" << endl;

    cout << setprecision(3) << 3.14159 << endl;

    cout << setw(5) << setfill('*') << 25;

    return 0;
}