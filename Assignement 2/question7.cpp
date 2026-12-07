#include<iostream>
#include <cctype>
using namespace std;
class angle{
    int degree;
    float minutes;
    char direction;
    public:
    angle(int deg = 0, float min = 0, char dir = 'N') : degree(deg), minutes(min), direction(dir) {}
    void readAngle()
    {
        cout<<"-Enter new values-"<<endl;
        cout<<"Degree :";
        cin>>degree;
        cout<<"Minutes :";
        cin>>minutes;
        cout<<"Direction (N/S/E/W):";
        cin>>direction;
    }
    void dispAngle()
    {
        cout<<endl<<"Angle = "<<degree<<'\xF8'<<minutes<<"' "<<(char)toupper(direction)<<endl;
    }
    ~angle(){}
};
int main(){
    angle Angle(149,34.8,'W');
    cout<<"Initialized angle:";
	Angle.dispAngle();
	cout<<endl;
    char option='y';
    do{
        Angle.readAngle();
        Angle.dispAngle();
        cout<<"Enter another? (y/n): ";
        cin>>option;
        if(tolower(option)=='n')
        {break;}
    }while(tolower(option)=='y');
    return 0;
}