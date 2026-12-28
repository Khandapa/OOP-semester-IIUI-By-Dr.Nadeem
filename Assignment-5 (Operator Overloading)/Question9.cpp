#include <iostream>
#include <cstdlib>
using namespace std;

class safearay {
private:
    static const int LIMIT = 100;
    int arr[LIMIT];
    int lowerBound;
    int upperBound;

public:
    safearay(int low, int high) : lowerBound(low), upperBound(high) {
        if (low > high || (high - low + 1) > LIMIT) {
            cout << "\nError: Invalid array bounds!\n";
            exit(1);
        }
    }

    int size() const {
        return upperBound - lowerBound + 1;
    }

    int& operator[](int index) {
        if (index < lowerBound || index > upperBound) {
            cout << "\nError: Index " << index << " out of bounds!\n";
            exit(1);
        }
        return arr[index - lowerBound];
    }
};

int main() {
    safearay sa(100, 175);

    for (int j = 100; j <= 175; j++) {
        sa[j] = j * 10;
    }

    cout << "sa[100] = " << sa[100] << endl;
    cout << "sa[175] = " << sa[175] << endl;
    return 0;
}