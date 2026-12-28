#include <iostream>
#include <climits>
#include <cstdlib>
using namespace std;

class Int {
private:
    int value;

    static int checkRange(long double res) {
        if (res < static_cast<long double>(INT_MIN) ||
            res > static_cast<long double>(INT_MAX)) {
            cout << "\nError: Integer overflow!\n";
            exit(1);
        }
        return static_cast<int>(res);
    }

public:
    Int() : value(0) {}
    explicit Int(int v) : value(v) {}

    int getValue() const { return value; }

    Int operator+(const Int& rhs) const {
        return Int(checkRange(static_cast<long double>(value) + rhs.value));
    }

    Int operator-(const Int& rhs) const {
        return Int(checkRange(static_cast<long double>(value) - rhs.value));
    }

    Int operator*(const Int& rhs) const {
        return Int(checkRange(static_cast<long double>(value) * rhs.value));
    }

    Int operator/(const Int& rhs) const {
        if (rhs.value == 0) {
            cout << "\nError: Division by zero!\n";
            exit(1);
        }
        return Int(checkRange(static_cast<long double>(value) / rhs.value));
    }
};

int main() {
    Int a(20), b(5), c;
    c = a + b;
    cout << "a + b = " << c.getValue() << endl;
    cout << "a - b = " << (a - b).getValue() << endl;
    cout << "a * b = " << (a * b).getValue() << endl;
    cout << "a / b = " << (a / b).getValue() << endl;
    return 0;
}