#include <iostream>
using namespace std;

class Array
{
    int *arr, size;

public:
    Array(int s)
    {
        size = s;
        arr = new int[size]; // dynamic memory allocation
        for (int i = 0; i < size; i++)
            arr[i] = i + 1;
    }
    void display()
    {
        for (int i = 0; i < size; i++)
            cout << arr[i] << " ";
    }
    ~Array()
    {
        delete[] arr; // free memory
    }
};

int main()
{
    Array a(5);
    a.display();
}