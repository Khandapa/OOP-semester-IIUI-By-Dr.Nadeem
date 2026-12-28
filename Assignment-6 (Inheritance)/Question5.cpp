#include <iostream>
#include <string>
#include <cctype>
using namespace std;

class employee
{
private:
    string name;            // employee name
    unsigned long number;   // employee number
public:
    void getdata()
    {
        cout << "\n   Enter name: ";
        getline(cin, name);
        cout << "   Enter number: ";
        cin >> number;
        cin.ignore(1000, '\n');
    }
    void putdata()
    {
        cout << "\n   Name: " << name;
        cout << "\n   Number: " << number;
    }
};

enum period { hourly, weekly, monthly };

class employee2 : public employee
{
private:
    double compensation;
    period pay;
public:
    void getdataE2()
    {
        employee::getdata();
        cout << "   Enter compensation: ";
        cin >> compensation;
        cin.ignore(1000, '\n');
        cout << "   Enter pay period (h=hourly, w=weekly, m=monthly): ";
        char p;
        cin >> p;
        cin.ignore(1000, '\n');
        p = tolower(p);
        switch (p)
        {
            case 'h':
                pay = hourly;
                break;
            case 'w':
                pay = weekly;
                break;
            case 'm':
                pay = monthly;
                break;
            default:
                cout << "   Invalid pay period. Defaulting to hourly." << endl;
                pay = hourly;
        }
    }

    void putdataE2()
    {
        employee::putdata();
        cout << "\n   Compensation: " << compensation;
        cout << "\n   Pay period: ";
        switch (pay)
        {
            case hourly:
                cout << "Hourly";
                break;
            case weekly:
                cout << "Weekly";
                break;
            case monthly:
                cout << "Monthly";
                break;
        }
    }
};

class manager : public employee2   // management
{
private:
    string title;   // "vice-president" etc.
public:
    void getdata()
    {
        employee2::getdataE2();
        cout << "   Enter title: ";
        getline(cin, title);
    }
    void putdata()
    {
        employee2::putdataE2();
        cout << "\n   Title: " << title;
    }
};

////////////////////////////////////////////////////////////////
class scientist : public employee2   // scientist
{
private:
    int pubs;       // number of publications
public:
    void getdata()
    {
        employee2::getdataE2();
        cout << "   Enter number of pubs: ";
        cin >> pubs;
        cin.ignore(1000, '\n');
    }
    void putdata()
    {
        employee2::putdataE2();
        cout << "\n   Number of publications: " << pubs;
    }
};

////////////////////////////////////////////////////////////////
class laborer : public employee2  // laborer
{
public:
    void getdata()
    {
        employee2::getdataE2();
    }
    void putdata()
    {
        employee2::putdataE2();
    }
};

int main()
{
    manager m;
    scientist s;
    laborer l;

    cout << "\nEnter data for manager:";
    m.getdata();
    cout << "\nEnter data for scientist:";
    s.getdata();
    cout << "\nEnter data for laborer:";
    l.getdata();

    cout << "\nData for manager:";
    m.putdata();
    cout << "\nData for scientist:";
    s.putdata();
    cout << "\nData for laborer:";
    l.putdata();

    cout << endl;
    return 0;
}