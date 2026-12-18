#include <iostream>
#include"labvault.h"
#include <typeinfo>
using namespace std;

int main() {
	Item* itemsPtr[MAX];
	int count = 0;
	int choice = 0;

	while (choice != 8) {
		cout << "\n===== Inventory Menu =====\n"
			 << "1. Add Hardware Item\n"
			 << "2. Add License Item\n"
			 << "3. Show All Items\n"
			 << "4. Show Attention Alerts\n"
			 << "5. Show Counts\n"
			 << "6. Save to Disk \n"
			 << "7. Load from Disk \n"
			 << "8. Exit\n"
             <<"Tag H for Hardware, L for License\n"
             <<"---------------------------------\n"
			 << "Choose an option: ";
		cin >> choice;

        switch (choice) {
            case 1:
                if (count < MAX) {
                    itemsPtr[count] = new HardwareItem();
                    itemsPtr[count]->input();
                    count++;
                } else {
                    cout << "Inventory is full. Cannot add more items.\n";
                }
                break;
            case 2:
                if (count < MAX) {
                    itemsPtr[count] = new LicenseItem();
                    itemsPtr[count]->input();
                    count++;
                } else {
                    cout << "Inventory is full. Cannot add more items.\n";
                }
                break;
            case 3:
                cout << "All Items:\n";
                if (count == 0) {
                    cout << "No items in inventory.\n";
                }else{
                for (int i = 0; i < count; i++) {
                    if(itemsPtr[i]->typeTag() == 'H') {
                        cout << "[H] \n";
                        itemsPtr[i]->display();
                    } else if(itemsPtr[i]->typeTag() == 'L') {
                        cout << "[L] \n";
                        itemsPtr[i]->display();
                    }
                    cout << endl;
                }}
                break;
            case 4:{
                if (count == 0) {
                    cout << "No items in inventory.\n";
                }
                 else {
                    for (int i = 0; i < count; i++) {
                    if (itemsPtr[i]->needsAttention()) {
                        if(itemsPtr[i]->typeTag() == 'H') {
                            cout << "[H] \n";
                            itemsPtr[i]->display();
                            cout << " - Needs Attention" << endl;
                        }
                        else if(itemsPtr[i]->typeTag() == 'L') {
                            cout << "[L] \n";
                            itemsPtr[i]->display();
                        cout << " - Needs Attention" << endl;
                        }
                    }
                    else {
                        cout << "No items need attention.\n";
                    }

                }}
                break;}
            case 5:{
                if(count == 0) {
                    cout << "No items in inventory.\n";
                }
                else {
                    cout << "Total Items: " << count << endl;
                int hardwareCount = 0, licenseCount = 0;
                for (int i = 0; i < count; i++) {
                    if (itemsPtr[i]->typeTag() == 'H') {
                        hardwareCount++;
                    } else if (itemsPtr[i]->typeTag() == 'L') {
                        licenseCount++;
                    }
                }
                cout << "Hardware Items: " << hardwareCount << ", License Items: " << licenseCount << endl;
                }break;}
            case 6:
                cout << "Saving to disk...\n";
                saveAll(itemsPtr, count);
                break;
            case 7:
                cout << "Loading from disk...\n";
                loadAll(itemsPtr, count);
                break;
            case 8:
                if(choice == 8) {
                    cout << "Exiting the program.\n";
                    for (int i = 0; i < count; i++) { delete itemsPtr[i]; }
                }
                count=0;
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
                break;
        }
                
    
    }
	return 0;
}
