#include<iostream>
#include<iomanip>
using namespace std;
class Date{

    int mm,dd,yy;
    public:
    Date(){mm=dd=yy=0;}
    void getDate(){
        char slash;
        cout << "Enter a date (MM/DD/YYYY): ";
        cin >>mm>>slash>>dd>>slash>>yy;
    }
    void dispDate(){
        cout<<"The date you entered is: "<<setfill('0')<<setw(2)<<mm<<"/"<<setw(2)<<dd<<"/"<<setw(2)<<yy<<endl;
    }
    ~Date(){};
};
int main(){
    Date myDate;
    myDate.getDate();
    myDate.dispDate();
    return 0;
}