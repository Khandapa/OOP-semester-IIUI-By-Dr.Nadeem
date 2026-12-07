#include<iostream>
#include<iomanip>
using namespace std;
enum etype { laborer, secretary, manager, accountant, executive, researcher };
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
        cout<<setfill('0')<<setw(2)<<mm<<"/"<<setw(2)<<dd<<"/"<<setw(2)<<yy<<endl;
    }
    ~Date(){};
};
class employee{
    int empNum;
    float empComp;
    Date hireDate;
    etype empType;
    public:
    void getEmp()
    {
        cout<<"Enter employee number: ";
        cin>>empNum;
        cout<<"Enter compensation: ";
        cin>>empComp;
        cout<<"Enter hire date (mm/dd/yy): ";
        hireDate.getDate();
        char letter;
        cout<<"Enter employee type."<<endl<<"Enter first letter only."<<endl<<"(l=laborer, s=secretary, m=manager,a=accountant, e=executive, r=researcher): ";
        cin>>letter;
        bool b=true;
        while(b){
        	switch(letter){
        		case 'l':empType=laborer; b=false; break;
        		case 's': empType = secretary; b=false; break;
        		case 'm': empType = manager;b=false; break;
        		case 'a': empType = accountant; b=false; break;
        		case 'e': empType = executive; b=false; break;
        		case 'r': empType = researcher; b=false; break;
        	default: {
            	cout << "Invalid entry." << endl;
				}
			}
    	}
	}
    void dispEmp(){
        cout<<"Number :"<<empNum<<endl;
        cout<<"Compensation: "<<empComp<<endl;
        cout<<"Hire Date :";
		hireDate.dispDate();
		cout<<"Type :";
		switch(empType){
			case laborer:cout<<"Laborer";break;
			case secretary:  cout << "secretary"; break;
        	case manager:    cout << "manager"; break;
        	case accountant: cout << "accountant"; break;
        	case executive:  cout << "executive"; break;
        	case researcher: cout << "researcher"; break;
		}
		cout<<endl;
    }
};
int main()
{
    employee emp1,emp2,emp3;
    cout<<endl<<"---Employee Data Entry---"<<endl;
    for(int i=1;i<=3;i++)
    {
        cout<<"Enter data for Employee :"<<i<<endl;
        if(i==1){
            emp1.getEmp();
        }else if(i==2){
            emp2.getEmp();
        }else{
            emp3.getEmp();
        }
    }
    cout<<endl<<"-----Employee Data-----"<<endl;
    for(int i=1;i<=3;i++)
    {
        cout<<"Data of Employee number :"<<i<<endl;
        if(i==1){
            emp1.dispEmp();
        }else if(i==2){
            emp2.dispEmp();
        }else{
            emp3.dispEmp();
        }
        cout<<endl;
    }
    return 0;
}