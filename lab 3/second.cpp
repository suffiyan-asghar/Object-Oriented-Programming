#include <iostream>
using namespace std;

class Count {
private:
    int totalCount; 
    int currentCount;

public:

    Count() : totalCount(0), currentCount(0) {}

    
    void setCount(int count) {
        if (count >= 0) {
            currentCount = count;
        } else {
            cout << "Count cannot be negative..." << endl;
        }
    }

    
    void increaseCount() {
        currentCount++;
        totalCount++;
    }


    void decreaseCount() {
        if (currentCount > 0) {
            currentCount--;
        } else {
            cout << "Current count cannot go below zero..." << endl;
        }
    }

    
    int getCurrentCount() const {
        return currentCount;
    }

    
    void outputCount() const {
        cout << "Current Count: " << currentCount << ", Total Count: " << totalCount << endl;
    }
};

int main() {
    Count pageCounter;

    
    pageCounter.increaseCount();
    pageCounter.increaseCount();
    pageCounter.outputCount();

    
    pageCounter.decreaseCount();
    pageCounter.outputCount();

    return 0;
}
