#include <iostream>
#include <fstream>
#include <cstdlib>
using namespace std;

int main()
{
    char ch;
    char src[50];
    int lines = 0, chars = 0 , words = 0, cl=0, ll=0, digits=0;
    string cc=" ";
    bool cap=false;

    cout << "Enter source file name: ";
    cin >> src;

    ifstream infile;
    infile.open(src, ios::in);
    if(!infile)
    {
        cout << "Error...";
        exit(-1);
    }

    while(infile.get(ch))
    {
        chars++;
        if(ch == ' ' || ch == '\t')
            words++;
        
        if(ch >= 'A' && ch <= 'Z')
            cl++;
        
        if(ch >= 'a' && ch <= 'z')
            ll++;

        if(ch >= '0' && ch <= '9')
            digits++;

        if(ch == '\n')
            lines++;


        if(ch==' ')
        {
            cap=true;
            continue;
        }
        if(cap==true && ch!=' ')
        {
            cc+=toupper(ch);
            cap=false;
        }
        else
        {
            cc+=ch;
        }
 

    }

    infile.close();

    cout << "Number of lines: " << lines << endl;
    cout << "Total characters: " << chars << endl;
    cout << "Total words: " << words << endl;
    cout << "Total capital letters: " << cl << endl;
    cout << "Total small letters: " << ll << endl;
    cout << "Total digits: " << digits << endl;
    cout << "After concatenation The string is: " << cc << endl;

    return 0;
}