#include<iostream>
#include<string>
#include<cctype>
#include <cstring>
using namespace std;

#define MAX 200

class myString{
    char st[MAX];
public:
    myString(){
        st[0] = '\0';
    }
    ~myString(){}
    void setter();
    string getter();
    int getlength();
    void statistics();
    void convert2CC();
    int search( myString &);
     
    // Operator Overloading for Concatenation (Returns a new myString object)
    myString operator+( myString &);
    myString operator-( myString &);
	bool operator==(myString &);
};

void myString::setter(){
    cout<<"Enter a string: ";
    cin.getline(st, MAX);
    
}

string myString::getter(){
    return string(st);
}

int myString::getlength(){
    int i = 0;
    while (st[i] != '\0') {
        i++;
    }
    return i;
}

void myString::statistics(){
    int uc = 0, lc = 0, ac = 0, sc = 0, dc = 0, wc = 0, spaceC = 0;
    int i = 0;
    while(st[i] != '\0'){
        if(st[i] >= 'A' && st[i] <= 'Z'){
            uc++;
            ac++;
        }
        else if(st[i] >= 'a' && st[i] <= 'z'){
            lc++;
            ac++;
        }
        else if(st[i] >= '0' && st[i] <= '9'){
            dc++;
        }
        else if(st[i] == ' '){
            spaceC++;
            wc++; 
        }
        else{
            sc++;
        }
        i++;
    }
    cout<<"Upper case characters: "<<uc<<endl;
    cout<<"Lower case characters: "<<lc<<endl;
    cout<<"Alphabetical characters: "<<ac<<endl;
    cout<<"Digits: "<<dc<<endl;
    cout<<"Special characters: "<<sc<<endl;
    cout<<"Word count: "<<wc+1<<endl;
    cout<<"Space count: "<<spaceC<<endl;
}

int main(){
    myString s, s1, s2; 
    int choice, pos;

    do {
        cout << "\n--- myString Menu ---\n"
             << "1. Store string\n"
             << "2. Display string\n"
             << "3. Search string\n"
             << "4. Display statistics\n"
             << "5. Delete string (-)\n"
             << "6. Compare strings (==)\n"
             << "7. Concatenate (+)\n"
             << "8. Exit\n"
             <<"-------------------------\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch(choice) {
            case 1:
                s.setter();
                break;
            case 2:
                cout << "String: " << s.getter() << endl;
                break;
            case 3:
                cout << "Enter string to search:\n";
                s1.setter();
                pos = s.search(s1);
                if(pos == -1)
                    cout << "String not found.\n";
                else
                    cout << "String found at index " << pos << ".\n";
                break;
            case 4:
                s.statistics();
                break;
            case 5:
                cout << "Enter string to delete:\n";
                s1.setter();
                s2 = s - s1;
                cout << "Result: " << s2.getter() << endl;
                break;
            case 6:
                cout << "Enter string to compare:\n";
                s1.setter();
                if(s == s1)
                    cout << "Strings are equal.\n";
                else
                    cout << "Strings are not equal.\n";
                break;
            case 7:
                cout << "Enter string to concatenate:\n";
                s1.setter();
                s2 = s + s1;
                cout << "Result: " << s2.getter() << endl;
                break;
            case 8:
                cout << "exiting...\n";
                break;
            default:
                cout << "Invalid choice.\n";
        }
    } while(choice != 8);

    return 0;
}

int myString::search(myString &ss) {
    int l1 = getlength();
    int l2 = ss.getlength();
    if(l2 > l1) return -1;
    if (l2 == 0) return 0;
    
    for(int i = 0; i < l1; i++){
        if(st[i] == ss.st[0]){
            int k = i + 1;
            bool found = true;
            for(int j = 1; j < l2; j++){
                if(ss.st[j] != st[k]){
                    found = false;
                    break;
                }
                k++;
            }
            if(found){
                return i; 
            }
        }
    }
    return -1; 
}

void myString::convert2CC() {
    char temp[MAX];
    int j = 0;
    for (int i = 0; i < getlength(); i++) {
        if (st[i] == ' ') {
            if (i + 1 < getlength()) {
                temp[j] = toupper(st[i + 1]); 
                i++; 
                j++;
            }
        } else {
            temp[j] = tolower(st[i]); 
            j++;
        }
    }
    temp[j] = '\0';
    strcpy(st, temp); 
}

bool myString::operator==(myString &ss) {
    myString temp;
    strcpy(temp.st, st);
    return strcmp(temp.st, ss.st) == 0;
}


myString myString::operator+(myString &ss) {
    myString result;
    if(getlength() + ss.getlength() >= MAX) {
        cout << "Error: Concatenated string exceeds maximum length." << endl;
        return result; 
    }
    strcpy(result.st, st);
    strcat(result.st, ss.st);
    return result;
}

myString myString::operator-(myString &ss) {
    myString result;
    strcpy(result.st, st);
    int p = search(ss);
    if (p != -1) {
        int removeLength = ss.getlength();
        while (result.st[p + removeLength] != '\0') {
        result.st[p] = result.st[p + removeLength];
        p++;
        }
        result.st[p] = '\0';
    }
    return result;
}
