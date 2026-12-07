#include <iostream>
#include <string>
using namespace std;

#define MAX 70

class Student {
private:
    int regnum;
    string name;
    string degprog;
    float cgpa;
    char grade; 

public:
    //To Enter data 
    void readData() {
        cout << "Enter Registration Number: ";
        cin >> regnum;
        cin.ignore();

        cout << "Enter Full Name: ";
        getline(cin, name);

        cout << "Enter Degree Program: ";
        getline(cin, degprog);
        
        //To force to enter cgpa between 0 to 4
        do {
            cout << "Enter CGPA out of 4: ";
            cin >> cgpa;
            if (cgpa > 4 || cgpa < 0) { 
                cout << "Invalid CGPA! : Try Again" << endl; 
            }
        } while(cgpa > 4 || cgpa < 0);
        
        //Finding grade by CGPA
        if (cgpa == 4) { grade = 'A'; }
        if (cgpa < 4 && cgpa >= 3.5) { grade = 'B'; }
        if (cgpa < 3.5 && cgpa >= 3) { grade = 'C'; }
        if (cgpa < 3 && cgpa >= 2.5) { grade = 'D'; }
        if (cgpa < 2.5 && cgpa >= 0) { grade = 'F'; }
    }

    //To Display Data of Students
    void dispData() const {
        cout << "Reg: " << regnum << " | Name: " << name 
             << " | Program: " << degprog << " | CGPA: " << cgpa 
             << " | Grade: " << grade << "\n";
    }

    int getRegNum() { //To access to private data regnum
        return regnum;
    }
};

//Creating a Database
void createDatabase(Student s[], int& count) {
    cout << "How many records do you want to create initially? (Max " << MAX << "): ";
    cin >> count;
    
    if (count > MAX) count = MAX;

    for (int i = 0; i < count; i++) {
        cout << "\n--- Entering Data for Student " << (i + 1) << " ---\n";
        s[i].readData(); // Calling the class member function
    }
    cout << "Database created successfully.\n";
}
//To add new Data
void appendData(Student s[], int& count) {
    if (count >= MAX) {
        cout << "Database is full. Cannot append.\n";
        return;
    }
    
    cout << "\n--- Appending New Record ---\n";
    s[count].readData(); 
    count++;
    cout << "Record appended successfully.\n";
}
//To find any sstudent Data
void searchData(Student s[], int count) {
    if (count == 0) { cout << "Database is empty.\n"; return; }

    int targetReg;
    cout << "Enter Registration Number to search: ";
    cin >> targetReg;

    for (int i = 0; i < count; i++) {
        if (s[i].getRegNum() == targetReg) { 
            cout << "\nRecord Found:\n";
            s[i].dispData(); // Calling the class member function
            return;
        }
    }
    cout << "Record not found.\n";
}
//To update any student data
void upData(Student s[], int count) {
    if (count == 0) { cout << "Database is empty.\n"; return; }

    int targetReg;
    cout << "Enter Registration Number to update: ";
    cin >> targetReg;

    for (int i = 0; i < count; i++) {
        if (s[i].getRegNum() == targetReg) {//Comparing values
            cout << "Record found. Enter new details:\n";
            s[i].readData(); // Calling the class member function
            cout << "Record updated successfully.\n";
            return;
        }
    }
    cout << "Record not found.\n";
}
//To delete the Data
void delData(Student s[], int& count) { 
    if (count == 0) { cout << "Database is empty.\n"; return; }

    int targetReg;
    cout << "Enter Registration Number to delete: ";
    cin >> targetReg;

    for (int i = 0; i < count; i++) {
        if (s[i].getRegNum() == targetReg) {//Comparing values
            for (int j = i; j < count - 1; j++) {
                s[j] = s[j + 1];
            }
            count--; 
            cout << "Record deleted successfully.\n";
            return;
        }
    }
    cout << "Record not found.\n";
}
//To display student data
void dispData(Student s[], int count) {
    if (count == 0) {
        cout << "Database is empty.\n";
        return;
    }

    cout << "\n--- All Student Records ---\n";
    for (int i = 0; i < count; i++) {
        s[i].dispData(); // Calling the class member function
    }
}

int main() {
    Student database[MAX];
    int Count = 0; 
    int choice;

    do {
        cout << "\n========== Menu ==========\n";
        cout << "1. Create DataBase & store data\n"; 
        cout << "2. Append new Record\n";            
        cout << "3. Searching\n";                    
        cout << "4. Updation\n";                     
        cout << "5. Deletion\n";                     
        cout << "6. Display\n";                      
        cout << "7. Exit\n";                         
        cout << "Enter your choice: ";               
        cin >> choice;

        switch (choice) {
            case 1: createDatabase(database, Count); break;
            case 2: appendData(database, Count); break;
            case 3: searchData(database, Count); break;
            case 4: upData(database, Count); break;
            case 5: delData(database, Count); break;
            case 6: dispData(database, Count); break;
            case 7: cout << "Exiting program...\n"; break;
            default: cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 7);

    return 0;
}
