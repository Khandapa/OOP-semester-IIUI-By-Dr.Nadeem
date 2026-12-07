#include <iostream>
using namespace std;

// Function declarations
void printHelp();
void printMarketStats();
void enterOffer();
void enterBid();
void printWallet();
void goToNextTimeFrame();

void processOption(char option) {
    switch(option) {
        case 'h': printHelp(); break;
        case 'm': printMarketStats(); break;
        case 'o': enterOffer(); break;
        case 'b': enterBid(); break;
        case 'w': printWallet(); break;
        case 'n': goToNextTimeFrame(); break;
        default: cout << "Invalid option\n"; break;
    }
}

void printHelp() {
    cout << "Help menu: Choose an option...\n";
}

void printMarketStats() {
    cout << "Market stats: Showing current data...\n";
}

void enterOffer() {
    cout << "Enter offer: Please input your offer...\n";
}

void enterBid() {
    cout << "Enter bid: Please input your bid...\n";
}

void printWallet() {
    cout << "Wallet: Displaying your balance...\n";
}

void goToNextTimeFrame() {
    cout << "Moving to next time frame...\n";
}

int main() {
    char userOption;
    cout << "Enter option (h/m/o/b/w/n): ";
    cin >> userOption;
    processOption(userOption);
    return 0;
}
