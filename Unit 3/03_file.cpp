#include <iostream>
#include <fstream>
/*
fstreambase
ifstream->Derived From fstreambase
ofstream->Derived From fstreambase
*/

/*Two Ways to open a file
1.Using Constructor
2.Using member Function open() of the class
*/
using namespace std;

int main()
{
    // Using Constructor to open file for writing
    ofstream out("03_sample.txt"); // creates/opens file

    // Write
    out << "Hlo";
    out.close();

    // Using Constructor to open file for reading
    ifstream in("03_read.txt"); // opens file "03_read.txt"
    string str;

    // Only first word
    // in >> str;

    getline(in, str);
    cout << str;
    return 0;
}