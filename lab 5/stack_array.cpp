#include <iostream>
using namespace std;

class Stack {
private:
    static const int MAX_SIZE = 100; 
    int arr[MAX_SIZE];
    int top;

public:
    Stack() {
        top = -1; 
    }

    bool isEmpty() {
        return top == -1;
    }

    bool isFull() {
        return top == MAX_SIZE - 1;
    }

    void push(int value) {
        if (isFull()) {
            cout << "Stack overflow! Cannot push " << value << endl;
            return;
        }
        arr[++top] = value; // it hsould be incremented first
        cout << value << " pushed into the stack." << endl;
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack underflow! Cannot pop from an empty stack." << endl;
            return;
        }
        cout << arr[top] << " popped from the stack." << endl; // decrement should be seperate
        top--;
    }

    int peek() {
        if (isEmpty()) {
            cout << "Stack is empty. Cannot peek." << endl;
            return -1;
        }
        return arr[top];
    }
void display() {
 if (isEmpty()) {
            cout << "Stack is empty. Nothing to display." << endl;
            return;
        }

        cout << "Stack elements: ";
        for (int i = top; i >= 0; --i) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Stack myStack;

    myStack.push(5);
    myStack.push(10);
    myStack.push(15);

    cout << "Top element of the stack: " << myStack.peek() << endl;


    myStack.pop();
myStack.display();
    cout << "Is the stack empty? " << (myStack.isEmpty() ? "Yes" : "No") << endl;

    return 0;
}
