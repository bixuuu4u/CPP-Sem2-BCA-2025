#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    // connectiong file with out stream
    ofstream out("04.txt");

    string name;
    cout << "Enter Your Name: ";
    cin >> name;

    out << "My name is :" + name;

    out.close();

    ifstream in("04.txt");
    string info;
    // in >> info;
    getline(in, info);
    cout << info;
    in.close();
    return 0;
}