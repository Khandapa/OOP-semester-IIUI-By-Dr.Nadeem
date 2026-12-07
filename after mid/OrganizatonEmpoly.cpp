#include<iostream>
using namespace std;

class emp{
    int enumb;
    string ename,ecnic;
    public:
    emp(int n,string a, string c)
    {
        enumb=n;
        ename=a;
        ecnic=c;
    }
    void setter(){
        cout<<"Enter employee's number: ";
        cin>>enumb;
        cin.ignore(10,'\n');
        cout<<"Enter employese's name: ";
        getline(cin,ename);
        cout<<"Enter employese's CNIC: ";
        getline(cin,ecnic);
    }
    void getter()
    {
        cout<<enumb<<"-"<<ename<<"-"<<ecnic;
    }
};

class manager: public emp{
    string edesignation;
    float eclub;
    public:
    manager(int n,string a, string c, string d, float s) : emp(n,a,c)
    {
        edesignation=d;
        eclub=s;
    }
    void setter(){
        emp::setter();
        cout<<"Enter manager's designation: ";
        cin.ignore(10,'\n');
        getline(cin,edesignation);
        cout<<"Enter manager's club: ";
        cin>>eclub;
    }
    void getter()
    {
        emp::getter();
        cout<<"-"<<edesignation<<"-"<<eclub;
    }
};

class scientist: public emp{
    string feild;
    int nofPub;
    public:
    scientist(int n,string a, string c, string f, int np) : emp(n,a,c)
    {
        feild=f;
        nofPub=np;
    }
    void setter(){
        emp::setter();
        cout<<"Enter scientist's feild: ";
        cin.ignore(10,'\n');
        getline(cin,feild);
        cout<<"Enter scientist's number of publications: ";
        cin>>nofPub;
    }
    void getter()
    {
        emp::getter();
        cout<<"-"<<feild<<"-"<<nofPub;
    }
};

class worker: public emp{
    float dWage;
    int wHrs;
    public:
    worker(int n,string a, string c, float dw, int wh) : emp(n,a,c)
    {
        dWage=dw;
        wHrs=wh;
    }
    void setter(){
        emp::setter();
        cout<<"Enter worker's daily wage: ";
        cin>>dWage;
        cout<<"Enter worker's working hours: ";
        cin>>wHrs;
    }
    void getter()
    {
        emp::getter();
        cout<<"-"<<dWage<<"-"<<wHrs;
    }
};

int main()
{
    cout<<"-----Employee-----"<<endl;
    worker e1(1234,"Ali","12345-6789012-3",5000,40);
    cout<<"Default values of worker are: "<<endl;
    e1.getter();
    cout<<endl<<"Enter new values of worker: "<<endl;
    e1.setter();
    e1.getter();
    cout<<endl<<endl<<"-----New Employee-----"<<endl;
    manager e2(1235,"Ahmed","12345-6789012-4","Manager",10000);
    cout<<endl<<"Default values of manager are: "<<endl;
    e2.getter();
    cout<<endl<<endl<<"Enter new values of manager: "<<endl;
    e2.setter();
    e2.getter();
    cout<<endl<<endl<<"-----New Employee-----"<<endl;
    scientist e3(1236,"Fatima","12345-6789012-5","Computer Science",10);
    cout<<endl<<endl<<"Default values of scientist are: "<<endl;
    e3.getter();
    cout<<endl<<"Enter new values of scientist: "<<endl;
    e3.setter();
    e3.getter();
    return 0;
}