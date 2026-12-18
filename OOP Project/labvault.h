#ifndef LABVAULT_H
#define LABVAULT_H

#include <iostream>
#include <string>
#include <fstream>
using namespace std;

#define MAX 80

class Item {
protected:
    int id;
    string name;
    float price;
public:
    virtual ~Item() {}
    virtual void input();
    virtual void display();
    virtual bool needsAttention() = 0;
    virtual char typeTag() = 0;
};

class HardwareItem : public  Item {
private:
    int warrantyMonths;
    int stockQty;
public:
    void input();
    void display();
    bool needsAttention();
    char typeTag();
};

class LicenseItem : public  Item {
private:
    int seatsTotal;
    int daysLeft;
public:
    void input();
    void display();
    bool needsAttention();
    char typeTag();
};

void saveAll(Item* arr[], int count);
void loadAll(Item* arr[], int& count);

#endif