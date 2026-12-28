#include<iostream>
#include<string>
#include<cctype>
using namespace std;

class myString{
    string str;
public:
    myString(){
        str = "";
    }
    ~myString(){}
    void setter();
    string getter();
    int getlength();
    int statistics();
    void convert2UC();
    void convert2LC();
    void convert2CC();
    int search( myString &);
    int comparison(myString &); 
    
    // Operator Overloading for Concatenation (Returns a new myString object)
    myString operator+( myString &);
    myString operator-( myString &);
};

void myString::setter(){
    cout<<"Enter a string: ";
    getline(cin,str);
}

string myString::getter(){
    return str;
}

int myString::getlength(){
    return str.length();
}

int myString::statistics(){
    int uc = 0, lc = 0, ac = 0, sc = 0, dc = 0, wc = 0, spaceC = 0;
    int i = 0;
    while(str[i] != '\0'){
        if(str[i] >= 'A' && str[i] <= 'Z'){
            uc++;
            ac++;
        }
        else if(str[i] >= 'a' && str[i] <= 'z'){
            lc++;
            ac++;
        }
        else if(str[i] >= '0' && str[i] <= '9'){
            dc++;
        }
        else if(str[i] == ' '){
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
    return 0;
}

int main(){
    myString s, s1, s2; 
    
    s.setter();
    
    cout << "\n--- Statistics & Search Setup ---" << endl;
    s.statistics();
    
    cout << "Length of String 1: " << s.getlength() << endl;
    
    cout<<"\nEnter search string (s1): ";
    s1.setter();
    
    int pos = s.search(s1);
    cout << "\nSearch Result" << endl;
    if(pos != -1) {
        cout << "Search found at Starting Index: " << pos << endl;
    } else {
        cout << "Search not found" << endl;
    }

    cout << "\n--- Comparison Result ---" << endl;
    int comp = s.comparison(s1);
    if(comp == 0) {
        cout << "Both strings are EQUAL." << endl;
    } else if(comp > 0) {
        cout << "String 1 is greater than String 2." << endl;
    } else {
        cout << "String 1 is smaller than String 2." << endl;
    }

    cout << "\n--- Concatenation using Operator Overloading (+) ---" << endl;
    s2 = s + s1; 
    cout << "After Concatenation (s + s1): " << s2.getter() << endl;

    return 0;
}

void myString::convert2UC(){
    int i, l1 = str.length();
    for(i = 0; i < l1; i++) {
        str[i] = toupper(str[i]);
    }
}

void myString::convert2LC(){
    int i, l1 = str.length();
    for(i = 0; i < l1; i++) {
       str[i] = tolower(str[i]);
    }
}

int myString::search( myString &ss) {
    int l1 = getlength();
    int l2 = ss.getlength();
    if(l2 > l1) return -1;
    
    for(int i = 0; i < l1; i++){
        if(str[i] == ss.str[0]){
            int k = i + 1;
            bool found = true;
            for(int j = 1; j < l2; j++){
                if(ss.str[j] != str[k]){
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

    /*if (l2 == 0) return 0;
if (l2 > l1) return -1;

for (int i = 0; i <= l1 - l2; i++) {
    int j = 0;
    while (j < l2 && st[i + j] == ss.st[j]) {
        j++;
    }
    if (j == l2) return i;
}
return -1;*/
}

void myString::convert2CC() {
    string temp = "";
    for (int i = 0; i < str.length(); i++) {
        if (str[i] == ' ') {
            if (i + 1 < str.length()) {
                temp += toupper(str[i + 1]); 
                i++; 
            }
        } else {
            temp += tolower(str[i]); 
        }
    }
    str = temp; 
}

int myString::comparison(myString &ss) {
    if (str == ss.str) {
        return 0;
    } else if (str > ss.str) {
        return 1;
    } else {
        return -1;
    }
}


myString myString::operator+( myString &ss) {
    myString result;
    result.str =str + ss.str; 
    return result;
}
myString myString::operator-( myString &ss) {
    myString result;
    result.str = str;
    int pos = search(ss);
    if (pos != -1) {
        result.str.erase(pos, ss.str.length());
    }
    return result;
}