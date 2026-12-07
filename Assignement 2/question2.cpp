#include<iostream>
#include<conio.h>
using namespace std;
class tollBooth{
    unsigned int totalCars;
    double totalCash;
    public:
    tollBooth(){totalCars=totalCash=0;}
    void payingCars(){
        totalCars++;
        totalCash+=0.50;
    }
    void nonPayCars(){
        totalCars++;
    }
    void display(){
        cout << "Total cars : " << totalCars << endl;
        cout << "Total cash : $" << totalCash << endl;
    }
    ~tollBooth(){}
};
int main() {
    tollBooth TollBooth; 
    unsigned int countPaidCars=0,countNonPaidCars=0;
    char key;

    cout << "--- Bridge Tollbooth ---" << endl;
    cout << "Press 'p' to log a PAYING car." << endl;
    cout << "Press 'n' to log a NON-PAYING car." << endl;
    cout << "Press 'Esc' to close the booth and view totals." << endl;
    cout << "---------------------------------" << endl;

    while (true) {
        key = getch(); //no need to press enter

        if (tolower(key)== 'p') {
            TollBooth.payingCars();
            countPaidCars++;
            cout<<key<<endl;
        } 
        else if (tolower(key) == 'n') {
            TollBooth.nonPayCars();
            countNonPaidCars++;
            cout<<key<<endl;
        } 
        else if (key == 27) { // 27=ESC in ASCII code
            cout << "\nClosing the tollbooth for the day." << endl;
            cout << "\n=== END OF DAY REPORT ===" << endl;
            TollBooth.display();
            cout<<"Total paid cars : "<<countPaidCars << endl<<"Total non paid cars : " << countNonPaidCars<<endl;
            break; 
        }
    }

    return 0;
}