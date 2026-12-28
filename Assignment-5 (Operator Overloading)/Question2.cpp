// ch08_ex02_string_pluseq.cpp
// Chapter 8, Exercise 2: Overloading += for a String class

#include <iostream>
#include <cstring>

using namespace std;

class String {
private:
    static const int SZ = 80;  
    char str[SZ];

public:
    String() {
        str[0] = '\0';
    }

    explicit String(const char s[]) {
        strncpy(str, s, SZ - 1);
        str[SZ - 1] = '\0';
    }

    void display() const {
        cout << str;
    }

    String& operator+=(const String& rhs) {
        if (strlen(str) + strlen(rhs.str) >= SZ) {
            cout << "\nError: String overflow on +=\n";
            return *this;
        }
        strcat(str, rhs.str);
        return *this;
    }
};

int main() {
    String s1("My string ");
    String s2("Good bye!");
    String s3;

    cout << "Before +=:\n";
    cout << "s1 = "; s1.display(); cout << '\n';
    cout << "s2 = "; s2.display(); cout << '\n';

    s1 += s2;

    cout << "\nAfter s1 += s2:\n";
    cout << "s1 = "; s1.display(); cout << '\n';

    // Chaining check
    s3 = (s1 += String(" 2026"));
    cout << "s3 = "; s3.display(); cout << '\n';

    return 0;
}