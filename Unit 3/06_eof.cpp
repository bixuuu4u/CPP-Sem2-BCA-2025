#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;

int main()
{
    string str;
    ofstream out;
    out.open("06.txt");

    out << "Hi bro this is me writing this to file from program.";
    out.close();

    ifstream in;
    in.open("06.txt");

    while (!in.eof())
    {
        in >> str;
        cout << str << " ";
    }
    in.close();

    return 0;
}