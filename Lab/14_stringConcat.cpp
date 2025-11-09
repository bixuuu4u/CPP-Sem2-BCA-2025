// 14. Write a program to perform + operator overloading for string concatenation.

#include <iostream>
#include <cstring> // for strcpy, strcat
using namespace std;

class MyString
{
    char str[100];

public:
    MyString(const char *s = "")
    {
        strcpy(str, s);
    }

    // Overload + operator for concatenation
    MyString operator+(MyString s)
    {
        MyString temp;
        strcpy(temp.str, str);   // copy first string
        strcat(temp.str, s.str); // add second string
        return temp;
    }

    void show()
    {
        cout << str << endl;
    }
};

int main()
{
    MyString s1("Hello "), s2("World"), s3;

    s3 = s1 + s2; // uses overloaded +

    cout << "First: ";
    s1.show();

    cout << "Second: ";
    s2.show();

    cout << "Concatenated: ";
    s3.show();

    return 0;
}
