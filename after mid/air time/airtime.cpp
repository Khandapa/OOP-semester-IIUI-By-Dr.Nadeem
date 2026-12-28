#include <iostream>
#include <iomanip>
using namespace std;

class airTime
{
    int hrs, min, sec;

public:
    airTime(int h = 0, int m = 0, int s = 0)
        : hrs(h), min(m), sec(s) {}

    void readData();
    void dispData() const;

    //airTime operator+(const airTime &T);
    friend airTime operator+(const airTime &T1, const airTime &T2);//we make it friend function
    airTime operator-(const airTime &T) ;
    airTime operator=(const airTime &T);

    airTime operator++();      // Prefix
    airTime operator--();      // Prefix
    airTime operator++(int);   // Postfix
    airTime operator--(int);   // Postfix

    airTime operator+=(const airTime &T);

    bool operator<(const airTime &T) const;
    bool operator>(const airTime &T) const;
    bool operator<=(const airTime &T) const;
    bool operator>=(const airTime &T) const;
};

bool valid(int min, int max, int val)
{
    return (val >= min && val <= max);
}

void airTime::readData()
{
    cout << "Enter hours: ";
    cin >> hrs;

    while (!valid(0, 23, hrs))
    {
        cout << "Wrong! Enter hours (0-23): ";
        cin >> hrs;
    }

    cout << "Enter minutes: ";
    cin >> min;

    while (!valid(0, 59, min))
    {
        cout << "Wrong! Enter minutes (0-59): ";
        cin >> min;
    }

    cout << "Enter seconds: ";
    cin >> sec;

    while (!valid(0, 59, sec))
    {
        cout << "Wrong! Enter seconds (0-59): ";
        cin >> sec;
    }
}

void airTime::dispData() const
{
    cout << setfill('0')
         << setw(2) << hrs << ":"
         << setw(2) << min << ":"
         << setw(2) << sec
         << setfill(' ') << endl;
}

airTime operator+(const airTime &T1, const airTime &T2)
{
    airTime temp;
    temp.hrs = T1.hrs + T2.hrs;
    temp.min = T1.min + T2.min;
    temp.sec = T1.sec + T2.sec;
    return temp;
}

airTime airTime::operator-(const airTime &T) 
{
    return airTime(hrs - T.hrs,
                   min - T.min,
                   sec - T.sec);
}

airTime airTime::operator=(const airTime &T)
{
    if (this != &T)
    {
        hrs = T.hrs;
        min = T.min;
        sec = T.sec;
    }
    return *this;
}

airTime airTime::operator++()
{
    ++hrs;
    ++min;
    ++sec;
    return *this;
}

airTime airTime::operator--()
{
    --hrs;
    --min;
    --sec;
    return *this;
}

airTime airTime::operator++(int)
{
    airTime old = *this;
    hrs++;
    min++;
    sec++;
    return old;
}

airTime airTime::operator--(int)
{
    airTime old = *this;
    hrs--;
    min--;
    sec--;
    return old;
}

airTime airTime::operator+=(const airTime &T)
{
    hrs += T.hrs;
    min += T.min;
    sec += T.sec;
    return *this;
}

bool airTime::operator<(const airTime &T) const
{
    if (hrs != T.hrs) return hrs < T.hrs;
    if (min != T.min) return min < T.min;
    return sec < T.sec;
}

bool airTime::operator>(const airTime &T) const
{
    return T < *this;
}

bool airTime::operator<=(const airTime &T) const
{
    return !(T < *this);
}

bool airTime::operator>=(const airTime &T) const
{
    return !(*this < T);
}

int main()
{
    airTime T1, T2, T3;

    cout << "Enter first time:\n";
    T1.readData();

    cout << "\nEnter second time:\n";
    T2.readData();

    cout << "\nFirst time: ";
    T1.dispData();

    cout << "Second time: ";
    T2.dispData();

    T3 = T1 + T2;
    cout << "\nAddition: ";
    T3.dispData();

    T3 = T1 - T2;
    cout << "Subtraction: ";
    T3.dispData();

    T3 = T1;
    ++T3;
    cout << "Prefix ++: ";
    T3.dispData();

    T3 = T1;
    T3++;
    cout << "Postfix ++: ";
    T3.dispData();

    T3 = T1;
    --T3;
    cout << "Prefix --: ";
    T3.dispData();

    T3 = T1;
    T3--;
    cout << "Postfix --: ";
    T3.dispData();

    T3 = T1;
    T3 += T2;
    cout << "Addition assignment: ";
    T3.dispData();

    cout << "\nComparison:\n";

    if (T1 < T2)
        cout << "T1 is less than T2\n";

    if (T1 > T2)
        cout << "T1 is greater than T2\n";

    if (T1 <= T2)
        cout << "T1 is less than or equal to T2\n";

    if (T1 >= T2)
        cout << "T1 is greater than or equal to T2\n";

    return 0;
}