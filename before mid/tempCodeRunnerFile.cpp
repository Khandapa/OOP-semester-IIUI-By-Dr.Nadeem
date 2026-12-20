#include<iostream>
#include<string>
#include<cctype>
#include<cstdlib>
using namespace std;

class myString{
    string str;
public:
    myString(){
        str = "\0";
    }
    myString(string s){
        str = s;
    }
    void setter();
    string getter();
    int getlength();
    int statistics();
    void convert2UC();
    //void convert2LC();
    //void convert2CC();
    //void concatenation();
    //void reverse();//self added
    int search(myString &);
    //void comparison();
    myString operator-( myString& );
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
    int uc = 0, // upper case
        lc = 0, // lower case
        ac = 0, // alphabetical characters
        sc = 0, // special characters
        dc = 0, // digits
        wc = 0, // word count
        spaceC = 0; // space count
        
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
            wc++; // if there are more than one spaces this logic does not work properly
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
    
myString myString::operator-(myString& S)
{
    int L1 = getlength();
    int L2 = S.getlength();
    myString result(str);

    if (L2 > L1)
    {
        exit(-1);
    }

    int pos = search(S);
    if (pos == -1 || L2 == 0)
    {
        cout << "Record not found! No deletion" << endl;
        return result;
    }

    result.str.erase(pos, L2);
    return result;
}


int main(){
   /* myString s,s1,s2;

   / s.setter();
    cout<<"String: "<<s.getter()<<endl;
    cout<<"Length: "<<s.getlength()<<endl;
    cout<<"search strimg : ";
    s1.setter();
    cout<<"String: "<<s1.getter()<<endl;
    s.statistics();
    int pos;
    pos=s.search(s1);
    cout << "\nSearch Result" << endl;
    if(pos != -1) {
        cout << "Search found : Starting Index: " << pos << endl;
    } else {
        cout << "Search not found" << endl;
    }*/


    myString S1("I Love Pakistan."), S2("Love"), S3;
    S3 = S1 - S2; // deletion operation
    cout << "After deletion: " << S3.getter() << endl;



    return 0;
}
void myString :: convert2UC(){
    int i, l1=str.length();
    for( i=0;i<l1;i++)
    {
        toupper(str[i]);
    }
}
int myString :: search(myString & ss)
{
    int j, k,i;
    int l1 = getlength();
    int l2 = ss.getlength();
    if(l2 > l1) return -1;
    for(i = 0; i < l1; i++){
        if(str[i] == ss.str[0]){
            k = i + 1;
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

}