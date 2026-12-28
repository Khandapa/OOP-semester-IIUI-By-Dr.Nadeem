#include <iostream>
#include <string>    
#include <cctype>                   
using namespace std;
class Publication
{
    private:
        string title;
        float price;
    public:
        Publication(string t="", float p=0.0f) : title(t), price(p) {}
        void GetData()
        {
            cout << "Enter book title: ";
            getline(cin, title);
            cout << "Enter book price: ";
            cin >> price;
            cin.ignore(); 
        }
        void PutData()
        {
            cout << "Title: " << title << endl;
            cout << "Price: " << price << endl;
        }
};

enum  DiskType { CD, DVD} ;

class Disk : public Publication
{
    private:
        DiskType type;
    public:
        Disk(string t="", float p=0.0f, DiskType dt=CD) : Publication(t, p), type(dt) {}
        void GetData()
        {
            Publication::GetData();
            char Choice;
            cout << "Enter disk type (c for CD, d for DVD): ";
            cin>>Choice;
            cin.ignore();
            switch(tolower(Choice))
            {
                case 'c':
                    type = CD;
                    break;
                case 'd':
                    type = DVD;
                    break;
                default:
                    cout << "Invalid choice. Defaulting to CD." << endl;
                    type = CD;
                    break;
            }
        }
        void PutData()
        {
            Publication::PutData();
            switch(type)
            {
                case CD:
                    cout << "Disk type: CD" << endl;
                    break;
                case DVD:
                    cout << "Disk type: DVD" << endl;
                    break;
            }
        }
};

int main()
{
    Disk d;
    d.GetData();
    cout << endl << "---Disk Information---" << endl;
    d.PutData();
    return 0;
}