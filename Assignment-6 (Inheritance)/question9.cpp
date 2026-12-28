#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

class Publication
{
    private:
        string title;
        float price;
    public:
        virtual void GetData()
        {
            cout << "Enter title: ";
            getline(cin, title);
            cout << "Enter price: ";
            cin >> price;
            cin.ignore(); 
        }
        virtual void PutData()
        {
            cout << "Title: " << title << endl;
            cout << "Price: " << price << endl;
        }
};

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

class Book : public Publication
{
    private:
        int pageCount;
        Date date;
    public:
        void GetData()
        {
            Publication::GetData();
            cout << "Enter publication date: ";
            date.getDate();
            cout << "Enter number of pages: ";
            cin >> pageCount;
            cin.ignore(); 
        }
        void PutData()
        {
            Publication::PutData();
            cout << "Publication date: ";
            date.dispDate();
            cout << "Number of pages: " << pageCount << endl;
        }
};

class Tape : public Publication
{
    private:
        float playTime;
        Date date;
    public:
        void GetData()
        {
            Publication::GetData();
            cout << "Enter publication date: ";
            date.getDate();
            cout << "Enter playing time (in minutes): ";
            cin >> playTime;
            cin.ignore(); 
        }
        void PutData()
        {
            Publication::PutData();
            cout << "Publication date: ";
            date.dispDate();
            cout << "Playing time: " << playTime << " minutes" << endl;
        }
};
int main ()
{
    Publication* iteam;
    cout<<"Enter details for a book-----\n";
    iteam = new Book();
    iteam->GetData();
    cout << "\nBook Details:\n";    
    iteam->PutData();
    cout<<"\n-----Enter details for a tape-----\n";
    iteam = new Tape();
    iteam->GetData();
    cout << "\nTape Details:\n";
    iteam->PutData();
    delete iteam;
    return 0;
}