#include <iostream>
#include <cmath>
using namespace std;

class Fraction
{
private:
    int num; // numerator 
    int den; // denominator

    // recursive gcd function
    int gcd(int a, int b)
    {
        if (b == 0) {
            return a;
        } 
        else {
            return gcd(b, a % b);
        }
    }

    // Fraction ko simplify aur clean rakhne ke liye function
    void simplify()
    {
        int positive_num = abs(num);
        int positive_den = abs(den);
        
        int g = gcd(positive_num, positive_den);
        
        num = num / g;
        den = den / g;
        
        // Agar denominator negative ho toh minus sign upar shift kar dein
        if (den < 0) {
            num = -num;
            den = -den;
        }
    }

public:
    // Default constructor
    Fraction() : num(0), den(1) {}

    // Parameterized constructor
    Fraction(int n, int d) : num(n), den(d) { simplify(); }

    // Fraction input lene ke liye function
    void input()
    {
        char slash;
        cin >> num >> slash >> den;
        simplify();
    }

    // Fraction screen par dikhane ke liye function
    void display() const
    {
        cout << num << "/" << den;
    }

    // Overloaded '+' Operator
    Fraction operator + (const Fraction& f) const
    {
        return Fraction(num * f.den + den * f.num, den * f.den);
    }

    // Overloaded '-' Operator
    Fraction operator - (const Fraction& f) const
    {
        return Fraction(num * f.den - den * f.num, den * f.den);
    }

    // Overloaded '*' Operator
    Fraction operator * (const Fraction& f) const
    {
        return Fraction(num * f.num, den * f.den);
    }

    // Overloaded '/' Operator
    Fraction operator / (const Fraction& f) const
    {
        return Fraction(num * f.den, den * f.num);
    }
};

int main()
{
    Fraction f1, f2, result;
    char op;
    char choice;

    do {
        cout << "Enter first fraction, operator, second fraction (e.g., 1/2 + 2/3): ";
        f1.input();
        cin >> op;
        f2.input();

        switch (op)
        {
        case '+': 
            result = f1 + f2; 
            break;
        case '-': 
            result = f1 - f2; 
            break;
        case '*': 
            result = f1 * f2; 
            break;
        case '/': 
            result = f1 / f2; 
            break;
        default: 
            cout << "Invalid operator!\n"; 
            continue;
        }

        cout << "Answer = ";
        result.display();
        cout << endl;

        cout << "Do another (y/n)? ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');

    return 0;
}