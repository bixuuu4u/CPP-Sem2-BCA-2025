// 20. Write a program to Copy the contents of one file to other.

#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream in("20_input.txt");
    ofstream out("20_output.txt");

    char ch;
    while (in.get(ch))
    {
        out.put(ch);
        cout << ".";
    }

    in.close();
    out.close();
    cout << "\nFile copied.\n";
    return 0;
}
