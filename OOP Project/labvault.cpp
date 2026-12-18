#include<iostream>
#include<string>
#include <fstream>
#include"labvault.h"
using namespace std;

void Item::input() {
    cout << "Enter ID: ";
    cin >> id;
    cin.ignore(); // Ignore the newline character left in the input buffer
    cout << "Enter Name: ";
    getline(cin, name);
    cout << "Enter Price: ";
    cin >> price;
}
void Item::display() {
    cout << "ID: " << id << ", Name: " << name << ", Price: $" << price;
}

void HardwareItem::input() {
    Item::input();
    cout << "Enter Warranty Months: ";
    cin >> warrantyMonths;
    cout << "Enter Stock Quantity: ";
    cin >> stockQty;
}
void HardwareItem::display() {
    Item::display();
    cout << ", Warranty: " << warrantyMonths << " months, Stock: " << stockQty;
}
bool HardwareItem::needsAttention() {
    return stockQty <= 2 || warrantyMonths <= 3; 
}
char HardwareItem::typeTag() {
    return 'H';
}


void LicenseItem::input() {
    Item::input();
    cout << "Enter Total Seats: ";
    cin >> seatsTotal;
    cout << "Enter Days Left: ";
    cin >> daysLeft;
}
void LicenseItem::display() {
    Item::display();
    cout << ", Seats: " << seatsTotal << ", Days Left: " << daysLeft;
}
bool LicenseItem::needsAttention() {
    return daysLeft <= 15;
}
char LicenseItem::typeTag() {
    return 'L';
}

void saveAll(Item* arr[], int count) {
    fstream file;
    char ch;
    if(count == 0) {
        cout << "No items to save.\n";
        return;
    }
    file.open("save.dat", ios::out|ios::binary);
    if (!file) {
        cout << "Error opening file...\n";
        return;
    }
    for (int i = 0; i < count; i++) {
        ch = arr[i]->typeTag();
        if(ch=='H'){
            file.write((char*)&ch, sizeof(ch));
            file.write((char*)&*arr[i], sizeof(HardwareItem)); // Save as HardwareItem, since both classes have the same base structure
        } else if(ch=='L'){
            file.write((char*)&ch, sizeof(ch));
            file.write((char*)&*arr[i], sizeof(LicenseItem)); // Save as LicenseItem
        }
        
    }
    file.close();
    cout << "Data saved to file.\n";
}
void loadAll(Item* arr[], int& count) {
    fstream file;
    char ch;
    if(count>=MAX){
        cout << "Inventory is full. Cannot load more items.\n";
        return;
    }
    if(count > 0) {
        for(int i = 0; i < count; i++) {
            delete arr[i]; // Free previously allocated memory
        }
        count = 0; // Reset count after clearing previous items
    }
    file.open("save.dat", ios::in|ios::binary);
    if (!file) {
        cout << "Error opening file for reading.\n";
        return;
    }
    while(file)
    {
        file.read((char*)(&ch), sizeof(ch));
        if(ch=='H'){
            arr[count] = new HardwareItem();
            file.read((char*)&*arr[count], sizeof(HardwareItem));
            count++;
        } else if(ch=='L'){
            arr[count] = new LicenseItem();
            file.read((char*)&*arr[count], sizeof(LicenseItem));
            count++;
        }
        
    }
    file.close();
}