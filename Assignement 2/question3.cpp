#include <iostream>
#include <iomanip>

using namespace std;

class Time {
private:
    int hrs, min, sec;
public:
    Time(int h = 0, int m = 0, int s = 0) : hrs(h), min(m), sec(s) {}
    
    void dispTime() {
        cout << "T1 + T2 = " << setfill('0') << setw(2) << hrs << ":" 
             << setw(2) << min << ":" 
             << setw(2) << sec << endl;
    }
    
    ~Time() {}

    Time operator+(const Time& T) const;
};

Time Time::operator+(const Time& T) const {
    Time temp;
    
    temp.hrs = hrs + T.hrs;
    temp.min = min + T.min;
    temp.sec = sec + T.sec;
    
    if(temp.sec > 59) {
        temp.sec -= 60;
        temp.min++;
    }
    if(temp.min > 59) {
        temp.min -= 60;
        temp.hrs++;
    }
    if(temp.hrs > 12) {
        temp.hrs -= 12;
    }
    
    return temp;
}

int main() {
    Time T1(7, 3, 57), T2(3, 4, 5), T3;
    
    T3 = T1 + T2; 
    T3.dispTime();

    return 0;
}