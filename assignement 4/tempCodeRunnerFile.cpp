#include <iostream>
#include <string>
#include <cstring>

using namespace std;

const int SZ = 80;

class String {
protected:
    char str[SZ];

    friend class Pstring2;

public:
    String() {
        str[0] = '\0';
    }

    String(const char s[]) {
        strcpy(str, s);
    }

    void display() const {
        cout << str << endl;
    }

    operator const char*() const {
        return str;
    }
};

class Pstring : public String {
public:

    Pstring() : String() {
    }

    Pstring(const char s[]) {
        if (strlen(s) > SZ - 1) {
            // String 79 characters se lambi hai: sirf SZ - 1 copy karo
            strncpy(str, s, SZ - 1);
            str[SZ - 1] = '\0'; // Aakhir mein null terminator lazmi
        } else {
            // String limit ke andar hai: poori copy kar lo
            strcpy(str, s);
        }
    }
};

class Pstring2 : public Pstring {
public:
    Pstring2() : Pstring() {
    }

    Pstring2(const char s[]) : Pstring(s) {
    }

    string left(Pstring2 &p, int n) {
        if (n > SZ - 1) {
            cout << "Error: n is greater than the maximum size of the string." << endl;
            return "";
        } else {
            int i = 0;
            for (i = 0; i < n; i++) {
                str[i] = p.str[i];
            }
            str[i] = '\0';
        }
        return str;
    }

    string right(Pstring2 &p, int n) {
        if (n > SZ - 1) {
            cout << "Error: n is greater than the maximum size of the string." << endl;
            return "";
        } else {
            int i = 0;
            for (i = 0; i < n; i++) {
                str[i] = p.str[i + strlen(p.str) - n];
            }
            str[i] = '\0';
        }
        return str;
    }

    string mid(Pstring2 &p, int start, int count) {
        if (count > SZ - 1) {
            cout << "Error: n is greater than the maximum size of the string." << endl;
            return "";
        } else {
            int i = 0;
            for (i = 0; i < count; i++) {
                str[i] = p.str[i + start];
            }
            str[i] = '\0';
        }
        return str;
    }
};

int main() {

    Pstring2 pL(
        "This string will not surely exceed the width of the screen,."
    );
    
    Pstring2 p2;
    p2.left(pL, 10);
    p2.display();
    p2.mid(pL,20,30);
    p2.display();
    p2.right(pL, 10);
    p2.display();

    return 0;
}