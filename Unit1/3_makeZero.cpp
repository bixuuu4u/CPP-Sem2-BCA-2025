#include <iostream>
using namespace std;

void makeZero(int *a)
{
    *a = 0;
}
int main()
{

    int num = 10;

    makeZero(&num);

    cout << "num = " << num << endl;
    return 0;
}