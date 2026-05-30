#include <iostream>
using namespace std;
class CommonContainer{
    public:
    virtual int peek() const=0;
    virtual bool isEmpty() const = 0;
    virtual bool isFull() const = 0;
    virtual void display() const = 0;
};
class Stack: public CommonContainer{
    private: 
    static const int MAX_SIZE = 100;
    int arr[MAX_SIZE];
    int top;

    public:
    Stack() : top(-1){}
    int peek() const override{
        if (isEmpty()){
            cout << "stack is empty..."<<endl;
            return -1;
        }
        return arr[top];
    }
    bool isEmpty() const override{
        return top == -1;
    }
    bool isFull() const override{
        return top == MAX_SIZE -1;
    }
     void display() const override {
        if (isEmpty()) {
            cout << "Stack is empty..." << endl;
            return;
        }
        cout << "Stack elements are: "<<endl;
        for (int i = 0; i <= top; i++) {
            cout << arr[i] << " ";
        }
        
    }

    void push(int value) {
        if (isFull()) {
            cout << "Stack is full..." << endl;
            return;
        }
        arr[++top] = value;
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack is empty..." << endl;
            return;
        }
        top--;
    }
};
class Queue : public CommonContainer {
private:
    static const int MAX_SIZE = 100;
    int a[MAX_SIZE];
    int front, rear;

public:
    Queue() : front(0), rear(-1) {}

    int peek() const override {
        if (isEmpty()) {
            cout << "Queue is empty..." << endl;
            return -1;
        }
        return a[front];
    }

    bool isEmpty() const override {
        return front > rear;
    }

    bool isFull() const override {
        return rear == MAX_SIZE - 1;
    }

    void display() const override {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return;
        }
        cout << "Queue elements are: "<< endl;
        for (int i = front; i <= rear; i++) {
            cout << a[i] << " ";
        }
        
    }

    void enqueue(int value) {
        if (isFull()) {
            cout << "Queue is full..." << endl;
            return;
        }
        a[++rear] = value;
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue underflow!" << endl;
            return;
        }
        front++;
    }
};
int main() {
    Stack stack;
    stack.push(10);
    stack.push(11);
    stack.display();
    stack.pop();
    stack.display();

    Queue queue;
    queue.enqueue(30);
    queue.enqueue(40);
    queue.display();
    queue.dequeue();
    queue.display();

    return 0;
}



