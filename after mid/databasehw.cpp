#include<iostream>
#include<string>
#include<typeinfo>
using namespace std;
#define MAX 80
class person{
    string name;
    string cnic;
    public:
    virtual void setter(){
        cin.ignore();
        cout<<"Enter name: ";
        getline(cin,name);

        cout<<"Enter CNIC: ";
        getline(cin,cnic);
    }
    virtual void getter(){
        cout<<"Name: "<<name;
        cout<<endl<<"CNIC: "<<cnic<<endl;
    }
    virtual void outstanding()=0;
};

class professor: public person{
    string feild;
    int noOfPub;
    public:
    void setter(){
        person::setter();
        cout<<"Enter feild name: ";
        getline(cin,feild);
        cout<<"Enter number of publications: ";
        cin>>noOfPub;
        cin.ignore();
    }
    void getter(){
        person::getter();
        cout<<"feild: "<<feild;
        cout<<endl<<"Number of publications: "<<noOfPub<<endl;
    }
    void outstanding(){
        if(noOfPub>=8){
            getter();
            cout<<"Outstanding Professor!"<<endl;
        }
    }
};
class student: public person{
    int regNo;
    float cgpa;
    public:
    void setter(){
        person::setter();
        cout<<"Enter registration number: ";
        cin>>regNo;
        cout<<"Enter CGPA: ";
        cin>>cgpa;
    }
    void getter(){
        person::getter();
        cout<<"Registration number: "<<regNo;
        cout<<endl<<"CGPA: "<<cgpa<<endl;
    }
    void outstanding(){
        if(cgpa>=3.5){
            getter();
            cout<<"Outstanding Student!"<<endl;
        }
    }
};
int main(){
    person *p[MAX];
    int count=0, choice;
    do{
        cout<<"------MENU-----"<<endl;
        cout<<"1. Create Student Object and Store Data"<<endl;
        cout<<"2. Create Professor Object and Store Data"<<endl;
        cout<<"3. Display All Data"<<endl;
        cout<<"4. Display Outstanding"<<endl;
        cout<<"5. Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>choice;
        switch(choice){
            case 1:
                p[count]=new student;
                p[count]->setter();
                count++;
                break;
            case 2:
                p[count]=new professor;
                p[count]->setter();
                count++;
                break;
            case 3:
                if(count==0){
                    cout<<"No data to display!"<<endl;
                    break;
                }
                else{
                for(int i=0;i<count;i++){
                    if (typeid(*p[i]) == typeid(student)) {
                        cout<<"---Student Data---"<<endl;
                        p[i]->getter();
                    } 
                    else if (typeid(*p[i]) == typeid(professor)) {
                        cout<<"---Professor Data---"<<endl;
                        p[i]->getter();
                    }                  
                }
                break;}
            case 4:
                if(count==0){
                    cout<<"No data to display!"<<endl;
                    break;
                }
                else{
                for(int i=0;i<count;i++){
                    if(typeid(*p[i]) == typeid(student)) {
                        cout<<"---Outstanding Student Data---"<<endl;
                        p[i]->outstanding();
                    } 
                    else if (typeid(*p[i]) == typeid(professor)) {
                        cout<<"---Outstanding Professor Data---"<<endl;
                        p[i]->outstanding();
                    }
                }
                break;}
            case 5:
                for (int i = 0; i < count; i++) {
                    delete p[i];
                }
                cout<<"Exiting..."<<endl;
                break;
            default:
                cout<<"Invalid choice!"<<endl;
        }

    } while(choice!=5);

}