#include <iostream>
#include <cmath>   
#include <cstdlib> 
#include <cctype>  

using namespace std;

class fraction {
private:
    int num;
    int den;

    void lowterms() {
        long tnum, tden, temp, gcd;
        tnum = labs(num);          
        tden = labs(den);          
        
        if (tden == 0) { 
            cout << "Illegal fraction: division by 0"; 
            exit(1); 
        } else if (tnum == 0) { 
            num = 0; den = 1; return; 
        }
        
        while (tnum != 0) {
            if (tnum < tden) { temp = tnum; tnum = tden; tden = temp; }
            tnum = tnum - tden;
        }
        gcd = tden;
        num = num / gcd;
        den = den / gcd;
    }

public:
    fraction(int n = 0, int d = 1) : num(n), den(d) {}

    void getFraction() {
        char slash;
        cin >> num >> slash >> den;
    }

    
    void dispFraction() const {
        cout << num << "/" << den;
    }

    
    void fadd(fraction f1, fraction f2) {
        num = (f1.num * f2.den) + (f1.den * f2.num);
        den = f1.den * f2.den;
        lowterms(); 
    }

    void fsub(fraction f1, fraction f2) {
        num = (f1.num * f2.den) - (f1.den * f2.num);
        den = f1.den * f2.den;
        lowterms();
    }

    void fmul(fraction f1, fraction f2) {
        num = f1.num * f2.num;
        den = f1.den * f2.den;
        lowterms();
    }

    void fdiv(fraction f1, fraction f2) {
        num = f1.num * f2.den;
        den = f1.den * f2.num;
        lowterms();
    }
};

int main() {
    fraction f1, f2, ans;
    char op, choice;

    cout << "--- Fraction Calculator Engine ---" << endl;

    do {
        cout << "\nEnter expression (e.g., 1/2 + 3/4): ";
        
        f1.getFraction(); 
        cin >> op;        
        f2.getFraction(); 

        switch (op) {
            case '+': ans.fadd(f1, f2); break;
            case '-': ans.fsub(f1, f2); break;
            case '*': ans.fmul(f1, f2); break;
            case '/': ans.fdiv(f1, f2); break;
            default: 
                cout << "Invalid operator!" << endl; 
                continue; 
        }
        
        cout << "Answer = ";
        ans.dispFraction();
        cout << endl;

        cout << "Do another (y/n)? ";
        cin >> choice;

    } while (tolower(choice) == 'y');

    return 0;
}