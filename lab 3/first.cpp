#include <iostream>
#include <string>
using namespace std;

class Person {
public:
    string name;
    int* age;

public:
// Constructor dynamically allocating memory for age
    Person(const string& n, int a) {
	name=n; age=new int(a);
}

    // Shallow copy constructor
    Person(const Person& other) {
 
    name=other.name; age=other.age; 
 }

    // Deep copy constructor
    Person(const Person& other) {
        name=other.name; age=new int(*(other.age));
}

    // Destructor to release memory
    ~Person() {
        delete age;
    }

    // Display details
    void displayDetails() const {
        cout << "Name: " << name << ", Age: " << *age << endl;
    }
};

int main() {
    // Create an object using the constructor
    Person person1("John", 25);

    // Create a shallow copy using the shallow copy constructor
    Person person2 = person1;
    person1.displayDetails();
    person2.displayDetails();
    
	// Create a deep copy using the deep copy constructor
    Person person3(person1);
    person3.displayDetails();
    *person1.age=22;   

    cout << "Person 2 (Shallow Copy): ";
    person1.displayDetails();

    cout << "Person 3 (Deep Copy): ";
    person3.displayDetails();

    return 0;
}
