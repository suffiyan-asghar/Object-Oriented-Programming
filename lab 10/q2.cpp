#include<iostream>
#include<vector>
using namespace std;
class Publication {
protected:
    string title;
    float price;
public:
    Publication(string title, float price) {
        this->title = title;
        this->price = price;
    }
    virtual bool isOversize() const {
        return false;
    }
    virtual void getdata() = 0;
    virtual void operator()() const = 0;
    virtual ~Publication() {}
};
class Book : public Publication {
private:
    int pageCount;
public:
    Book(string title, float price, int pageCount) : Publication(title, price) {
        this->pageCount = pageCount;
    }
    bool isOversize() const override {
        return pageCount > 800;
    }
    void getdata() override {
        cout << "Enter the title of the book: ";
        cin >> title;
        cout << "Enter price of the book: ";
        cin >> price;
        cout << "Enter number of pages in the book ";
        cin >> pageCount;
    }
    void operator()() const override {
        cout << "Book title: " << title << endl;
        cout << "Price: $" << price << endl;
        cout << "Number of pages: " << pageCount << endl;
    }
};
class Tape : public Publication {
private:
    float playingTime;
public:
    Tape(string title, float price, float playingTime) : Publication(title, price) {
        this->playingTime = playingTime;
    }
    bool isOversize() const override {
        return playingTime > 90;
    }
    void getdata() override {
        cout << "Enter the title of the tap: ";
        cin >> title;
        cout << "Enter the price of the tap: ";
        cin >> price;
        cout << "Enter playing time (in minutes): ";
        cin >> playingTime;
    }
    void operator()() const override {
        cout << "Tape title: " << title << endl;
        cout << "Price: $" << price << endl;
        cout << "Playing time: " << playingTime << " minutes" << endl;
    }
};
int main() {
    const int MAX_PUBLICATIONS = 10;
    Publication* publications[MAX_PUBLICATIONS];
    int numPublications = 0;
    char choice;
    do {
        if(choice == 'n' || choice == 'N'){
            break;
        }
        else {
        cout << "Enter T for tape or B for book: ";
        cin >> choice;
        if (numPublications < MAX_PUBLICATIONS) {
            if (choice == 'B') {
                publications[numPublications] = new Book("", 0.0, 0);
                publications[numPublications]->getdata();
                numPublications++;
            }
            else if (choice == 'T') {
                publications[numPublications] = new Tape("", 0.0, 0.0);
                publications[numPublications]->getdata();
                numPublications++;
            }
        }
        else {
            cout << "Maximum number of publications reached!" << endl;
            break;
        }
        cout << "Do you want to enter another publication? (Y/N): ";
        cin >> choice;
        }
    } while (choice == 'Y' );
    cout << "\nxxx Publications xxx"<<endl;
for (int i = 0; i < numPublications; ++i) {
    if (publications[i]) {
        publications[i]->operator()();
        cout << "Oversize: ";
        if (publications[i]->isOversize()) {
            cout << "Yes" << endl;
        } else {
            cout << "No" << endl;
        }
        delete publications[i];
    }
}

return 0;
}