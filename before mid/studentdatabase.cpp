//Program: Students Result Card System using OOP.
//Programmer: Hassaan Halim
//Date compiled: 28/09/2026

#include <iostream>
#include <string>
#include <iomanip>


#define MAX 70


using namespace std;

// Validates a value
bool valid(int val, int min, int max)
{
    return (val >= min && val <= max);
}

class date
{
private:
    int month;
    int day;
    int year;

public:
    void getdate();
    void showdate() const;
};

// Gets date from user
void date::getdate()
{
    cout << "Enter month: ";
    cin >> month;

    while (!valid(month, 1, 12))
    {
        cout << "Invalid month. Enter again: ";
        cin >> month;
    }

    cout << "Enter day: ";
    cin >> day;

    while (!valid(day, 1, 31))
    {
        cout << "Invalid day. Enter again: ";
        cin >> day;
    }

    cout << "Enter year: ";
    cin >> year;

    while (year < 0)
    {
        cout << "Invalid year. Enter again: ";
        cin >> year;
    }
}

// Displays date
void date::showdate() const
{
    cout << setfill('0')
        << setw(2) << month << "/"
        << setw(2) << day << "/"
        << setw(4) << year
        << setfill(' ');
}

class student
{
    enum { MAXSUB = 3 };
    int regnum;
    string name;
    date DOB, DOA;
    int sub[MAXSUB], tmks;
    char grade;
    float perc;

public:
    void readData();
    void dispData() const;
    int getregnum() const;
};

// Reads student data
void student::readData()
{
    cout << "\nEnter Registration Number: ";

    while (!(cin >> regnum))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Enter a valid reg num: ";
    }

    cout << "Enter Student Name: ";
    cin.ignore(1000, '\n');
    getline(cin, name);

    cout << "Enter the date of birth of student:" << endl;
    DOB.getdate();

    cout << "Enter the date of admission of student:" << endl;
    DOA.getdate();

    tmks = 0;

    // Reads marks of all subjects
    for (int i = 0; i < MAXSUB; i++)
    {
        cout << "Enter marks of subject " << i + 1 << ": ";

        while (!(cin >> sub[i]) || !valid(sub[i], 0, 100))
        {
            cout << "Invalid marks! Enter marks between 0 and 100: ";
            cin.clear();
            cin.ignore(1000, '\n');
        }

        tmks = tmks + sub[i];
    }

    // Calculates percentage
    perc = (tmks * 100.0f) / (MAXSUB * 100.0f);

    // Assigns grade
    if (perc >= 80)
        grade = 'A';
    else if (perc >= 70)
        grade = 'B';
    else if (perc >= 60)
        grade = 'C';
    else if (perc >= 50)
        grade = 'D';
    else
        grade = 'F';
}

// Displays student data
void student::dispData() const
{
    cout << regnum << "\t"
        << name << "\t";

    DOB.showdate();

    cout << "\t";

    DOA.showdate();

        cout<< "\t"
        << tmks << "\t"
        << perc << "%\t\t"
        << grade << endl;
}

// Returns registration number
int student::getregnum() const
{
    return regnum;
}

// Creates database
void creatDB(student ss[], int nn)
{
    for (int i = 0; i < nn; i++)
    {
        cout << "Student " << i + 1 << " Data!" << endl;
        ss[i].readData();
    }
}

// Searches student by registration number
int mySearch(student ss[], int nn, int info)
{
    for (int i = 0; i < nn; i++)
    {
        if (ss[i].getregnum() == info)
            return i;
    }

    return -1;
}

int main()
{
    student s[MAX];
    int n = 0;
    int choice;
    int sinfo;
    int pos;

    do
    {
        // Displays menu
        cout << "\nMENU" << endl;
        cout << "1. Create a DataBase and store data" << endl;
        cout << "2. Append" << endl;
        cout << "3. Searching" << endl;
        cout << "4. Updation" << endl;
        cout << "5. Deletion" << endl;
        cout << "6. Display" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter your choice: ";

        // Validates menu input
        while (!(cin >> choice) || !valid(choice, 1, 7))
        {
            cout << "Invalid choice! Enter a number between 1 and 7: ";
            cin.clear();
            cin.ignore(1000, '\n');
        }

        switch (choice)
        {
        case 1:
            cout << "How many students are there in class? (1..." << MAX << "): ";

            while (!(cin >> n) || !valid(n, 1, MAX))
            {
                cout << "Invalid entry! Enter a number between 1 and "
                    << MAX << ": ";
                cin.clear();
                cin.ignore(1000, '\n');
            }

            creatDB(s, n);
            break;

        case 2: // Append
            if (n < MAX)
            {
                s[n++].readData();
            }
            else
            {
                cout << "Database is full." << endl;
            }
            break;

        case 3: // Search
            cout << "Enter regnum you want to search: ";

            while (!(cin >> sinfo))
            {
                cout << "Enter valid reg num: ";
                cin.clear();
                cin.ignore(1000, '\n');
            }

            pos = mySearch(s, n, sinfo);

            if (pos == -1)
            {
                cout << "\nStudent not found." << endl;
            }
            else
            {
                cout << "\nReg No\tName\tDOB\t\tDOA\t\tTotal\tPercentage\tGrade"  << endl;   
                s[pos].dispData();
            }

            break;

        case 4: // Updation
            cout << "Enter regnum you want to update: ";

            while (!(cin >> sinfo))
            {
                cout << "Enter valid reg num: ";
                cin.clear();
                cin.ignore(1000, '\n');
            }

            pos = mySearch(s, n, sinfo);

            if (pos == -1)
            {
                cout << "\nStudent not found." << endl;
            }
            else
            {
                cout << "\nReg No\tName\tDOB\t\tDOA\t\tTotal\tPercentage\tGrade" << endl;          
                s[pos].dispData();

                // Enters updated data
                s[pos].readData();
            }

            break;

        case 5: // Deletion
            cout << "Enter regnum you want to delete: ";

            while (!(cin >> sinfo))
            {
                cout << "Enter valid reg num: ";
                cin.clear();
                cin.ignore(1000, '\n');
            }

            pos = mySearch(s, n, sinfo);

            if (pos == -1)
            {
                cout << "\nStudent not found." << endl;
            }
            else
            {
                // Shifts records after deletion
                for (int i = pos; i < n - 1; i++)
                {
                    s[i] = s[i + 1];
                }

                n--;

                cout << "Record deleted successfully." << endl;
            }

            break;

        case 6: // Display
            if (n == 0)
            {
                cout << "\nNo records found." << endl;
            }
            else
            {
                cout << "\nReg No\tName\tDOB\t\tDOA\t\tTotal\tPercentage\tGrade"  << endl;
                for (int i = 0; i < n; i++)
                {
                    s[i].dispData();
                }
            }

            break;

        case 7: // Exit
            return 0;
        }

    } while (true);

    return 0;
}