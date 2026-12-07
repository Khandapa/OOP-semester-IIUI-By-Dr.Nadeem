#include<iostream>
using namespace std;
class airtime
{
private:
    int hrs,min,sec;
public:
    airtime(int h = 0, int m = 0, int s = 0) : hrs(h), min(m), sec(s) {}
    void dispTime(){
        cout<<hrs<<endl<<min<<endl<<sec<<endl;
    }
~airtime(){};

airtime operator+(airtime &) ;
airtime operator-(airtime &) ;
airtime operator++();
airtime operator++(int);
//airtime operator=(airtime &);

    
};

airtime airtime::operator+(airtime &T) {
    airtime temp;
    temp.hrs = hrs + T.hrs;
    temp.min = min + T.min;
    temp.sec = sec + T.sec;
    return temp;
}
airtime airtime::operator-(airtime &T) {
    airtime temp;
    temp.hrs = hrs - T.hrs;
    temp.min = min - T.min;
    temp.sec = sec - T.sec;
    return temp;
}

int main() {
    airtime T1(2, 3, 4), T2(3, 4, 5), T3,T4,T5;
     T5=T2++; 
    T5.dispTime();
    ++T1;
    T1.dispTime();
    //T4=T1-T2;
    //T4.dispTime();

    return 0;
}
airtime airtime::operator++() {
    hrs++;
    min++;
    sec++;
    return *this;
}
airtime airtime::operator++(int) {
    airtime temp = *this; 
    hrs++;                
    min++;
    sec++;
    return temp;          
/*airtime airtime :: operator=(airtime &T)
{ 
    airtime temp=*this;
    temp.hrs=T.hrs;
    temp.min=T.min;
    temp.sec=T.sec;
    return temp;
}*/
// 1. Less Than (<) - Exact whiteboard logic
bool airtime::operator<(const airtime &T) const {
    if (hrs < T.hrs) {
        return true;
    }
    else if ((hrs == T.hrs) && (min < T.min)) {
        return true;
    }
    else if ((hrs == T.hrs) && (min == T.min) && (sec < T.sec)) {
        return true;
    }
    else {
        return false;
    }
}

// 2. Greater Than (>)
bool airtime::operator>(const airtime &T) const {
    if (hrs > T.hrs) {
        return true;
    }
    else if ((hrs == T.hrs) && (min > T.min)) {
        return true;
    }
    else if ((hrs == T.hrs) && (min == T.min) && (sec > T.sec)) {
        return true;
    }
    else {
        return false;
    }
}

// 3. Less Than or Equal To (<=)
bool operator<=(const airtime &T) const {
    // Agar chota hai YA barabar hai
    return (*this < T) || (*this == T);
}

// 4. Greater Than or Equal To (>=)
bool operator>=(const airtime &T) const {
    // Agar bara hai YA barabar hai
    return (*this > T) || (*this == T);
}

// 5. Equal To (==)
bool operator==(const airtime &T) const {
    return (hrs == T.hrs && min == T.min && sec == T.sec);
}