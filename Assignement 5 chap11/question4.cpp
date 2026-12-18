#include <iostream>
#include <string>
using namespace std;

class publication {
private:
    string title;
    float price;

public:
    virtual ~publication() {}

    virtual void getdata() {
        cin.ignore();
        cout << "Enter title: ";
        getline(cin, title);
        cout << "Enter price: ";
        cin >> price;
    }

    virtual void putdata() const {
        cout << "Title: " << title << endl;
        cout << "Price: " << price << endl;
    }

    virtual bool isOversize() const = 0;
};

class book : public publication {
private:
    int pages;

public:
    void getdata() override {
        publication::getdata();
        cout << "Enter page count: ";
        cin >> pages;
    }

    void putdata() const override {
        publication::putdata();
        cout << "Pages: " << pages << endl;
    }

    bool isOversize() const override {
        return pages > 800;
    }
};

class tape : public publication {
private:
    float playTime;

public:
    void getdata()  {
        publication::getdata();
        cout << "Enter playing time (minutes): ";
        cin >> playTime;
    }

    void putdata()  {
        publication::putdata();
        cout << "Playing time: " << playTime << " min" << endl;
    }

    bool isOversize() const override {
        return playTime > 90.0f;
    }
};

int main() {
    const int MAX = 100;
    publication* pubarr[MAX];
    int count = 0;
    char choice;

    do {
        char type;
        cout << "Add book (b) or tape (t)? ";
        cin >> type;

        if (type == 'b' || type == 'B') {
            pubarr[count] = new book;
        } else if (type == 't' || type == 'T') {
            pubarr[count] = new tape;
        } else {
            cout << "Invalid choice." << endl;
            continue;
        }

        pubarr[count]->getdata();
        count++;

        cout << "Add another (y/n)? ";
        cin >> choice;
    } while ((choice == 'y' || choice == 'Y') && count < MAX);

    cout << "\n--- Publications ---\n";
    for (int i = 0; i < count; i++) {
        pubarr[i]->putdata();
        if (pubarr[i]->isOversize()) {
            cout << "Oversize" << endl;
        }
        cout << "-------------------\n";
    }

    for (int i = 0; i < count; i++) {
        delete pubarr[i];
    }

    return 0;
}