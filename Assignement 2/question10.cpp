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
        cout<<"Degree :";
        cin>>degree;
        cout<<"Minutes :";
        cin>>minutes;
        cout<<"Direction (N/S/E/W):";
        cin>>direction;
    }
    void dispAngle()
    {
        cout<<degree<<'\xF8'<<minutes<<"' "<<(char)toupper(direction)<<endl;
    }
    ~angle(){}
};


class ship{
    static int shipCount;
    int shipNum;
    angle latitude;
    angle longitude;
    public:
    	ship(){
    		shipNum=shipCount;
    		shipCount++;
		}
    void readPos(){
        cout<<"-Enter latitude-"<<endl;
        latitude.readAngle();
        cout<<"-Enter longitude-"<<endl;
        longitude.readAngle();
    }
    void dispPos(){
        cout<<endl;
        cout<<"Ship number :"<<shipNum<<endl;
        cout<<"Latitude :";
        latitude.dispAngle();
        cout<<"Longitude :";
        longitude.dispAngle();
    }

};
int ship:: shipCount=1;

int main(){
    ship ship1,ship2,ship3;
    cout<<endl<<"===Enter Ship Positions==="<<endl;
    for(int i=1;i<=3;i++)
    {
        if(i==1){
        	cout<<endl<<"--Enter ship 1 Data--"<<endl;
            ship1.readPos();
        }else if(i==2){
        	cout<<endl<<"--Enter ship 2 Data--"<<endl;
            ship2.readPos();
        }else{
        	cout<<endl<<"--Enter ship 3 Data--"<<endl;
            ship3.readPos();
        }
    }
    cout<<"===Ships Positions==="<<endl;
    for(int i=1;i<=3;i++)
    {
        if(i==1){
            ship1.dispPos();
        }else if(i==2){
            ship2.dispPos();
        }else{
            ship3.dispPos();
        }
    }
    return 0;
}