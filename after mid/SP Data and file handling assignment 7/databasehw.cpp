#include<iostream>
#include<string>
#include<typeinfo>
#include<fstream>
#include <cstdlib>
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
        cout<<endl;
    }
    void outstanding(){
        if(cgpa>=3.5){
            getter();
            cout<<"Outstanding Student!"<<endl;
        }
    }
};

void saveToDisk(person* pp[], int );
void loadFromDisk(person* pp[], int&);

int main(){
    person *p[MAX];
    int count=0, choice;
    do{
        cout<<"------MENU-----"<<endl;
        cout<<"1. Create Student Object and Store Data"<<endl;
        cout<<"2. Create Professor Object and Store Data"<<endl;
        cout<<"3. Display All Data"<<endl;
        cout<<"4. Display Outstanding"<<endl;
        cout<<"5. Display All Data and Counts"<<endl;
        cout<<"6. Save to Disk"<<endl;
        cout<<"7. Read from Disk"<<endl;
        cout<<"8. Exit"<<endl;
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
                if(count==0){
                    cout<<"No data to display!"<<endl;
                    break;
                }
                else{
                    int pc=0,sc=0;
                for(int i=0;i<count;i++){
                    if (typeid(*p[i]) == typeid(student)) {
                        cout<<"---Student Data---"<<endl;
                        p[i]->getter();
                        sc++;
                    } 
                    else if (typeid(*p[i]) == typeid(professor)) {
                        cout<<"---Professor Data---"<<endl;
                        p[i]->getter();
                        pc++;
                    }                  
                }
                cout<<"Total Students: "<<sc<<endl;
                cout<<"Total Professors: "<<pc<<endl;
                break;}
            
            case 6:
                saveToDisk(p, count);
                cout<<"Data saved to disk."<<endl;
                break;

            case 7:
                for (int i = 0; i < count; i++) {
                    delete p[i];
                }
                loadFromDisk(p, count);
                cout<<"Data loaded from disk."<<endl;
                break;

            case 8:
                for (int i = 0; i < count; i++) {
                    delete p[i];
                }
                cout<<"Exiting..."<<endl;
                break;
            default:
                cout<<"Invalid choice!"<<endl;
        }

    } while(choice!=8);
    return 0;

}

void saveToDisk(person* pp[], int cc)
{
    fstream file;
    char ch;
    file.open("person.dat", ios::out|ios::binary);
    if(!file){
       cout<<"Error...";
       exit(-1); 
    }
    for(int i=0;i<cc;i++){
        if(typeid(*pp[i]) == typeid(student)){
            ch='s';
            file.write(&ch, sizeof(ch));
            file.write((char*)&*pp[i], sizeof(student));
        }
        else if(typeid(*pp[i]) == typeid(professor)){
            ch='p';
            file.write(&ch, sizeof(ch));
            file.write((char*)&*pp[i], sizeof(professor));
        }
    }
    file.close();
}

void loadFromDisk(person* pp[], int& cc)
{
    fstream file;
    char ch;
    file.open("person.dat", ios::in|ios::binary);
    if(!file){
       cout<<"Error...";
       exit(-1); 
    }
    while(file){
        file.read(&ch, sizeof(ch));
        if(ch=='s'){
            pp[cc] = new student;
            file.read((char*)&*pp[cc], sizeof(student));
            cc++;
        }
        else if(ch=='p'){
            pp[cc] = new professor;
            file.read((char*)&*pp[cc], sizeof(professor));
            cc++;
        }

    }
    file.close();
}
