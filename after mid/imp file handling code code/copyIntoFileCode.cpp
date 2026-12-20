#include <iostream>
#include <fstream>
#include <cstdlib>
using namespace std;

int main()
{
    char ch;
    char src[50];
    int lines = 0, chars = 0;

    cout << "Enter source file name: ";
    cin >> src;

    ofstream outfile;
    outfile.open("copy.txt", ios::out);
    if(!outfile)
    {
        cout << "Error...";
        exit(-1);
    }

    ifstream infile;
    infile.open(src, ios::in);
    if(!infile)
    {
        cout << "Error...";
        exit(-1);
    }

    while(infile.get(ch))
    {
        outfile.put(ch);
        chars++;

        if(ch == '\n')
            lines++;
    }

    outfile.close();
    infile.close();

    cout << "Number of lines: " << lines << endl;
    cout << "Total characters: " << chars << endl;

    return 0;
}