#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream out;
    // Member Fxn
    out.open("05.txt");
    out << "Hi Bro";
    out.close();

    ifstream in;
    in.open("05.txt");
    string str;
    // in >> str;
    getline(in, str);
    cout << str;

    return 0;
}