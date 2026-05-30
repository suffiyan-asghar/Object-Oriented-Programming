#include <iostream>
#include <string>
using namespace std;
class Account{
    protected:
    int accountNumber;
    double balance;
    string holderName;
    public:
    //constructor
    Account(int num,double bal, string name): accountNumber{num}, balance{bal},holderName{name} 
    {       
    }
    virtual void deposit(double amount) = 0;
    virtual bool withdraw(double amount)=0;
    virtual void displayInfo()const =0;
};
class SavingsAccount : public Account {
private:
  double interestRate;

public:
  SavingsAccount(int num, double bal, string name, double i) : Account(num, bal, name) {
    interestRate = i;
  }
  void displayInfo() const override {
    

    cout << "Holder Name: " << holderName << endl;
    cout << "Account Number: " << accountNumber << endl;
    cout << "Balance: " << balance << endl;
    cout << "Interest Rate: " << interestRate << "%" << endl;
  }
  void deposit(double amount) override {
    balance += amount + (amount * interestRate / 100);
  }
  bool withdraw(double amount) override {
    if (balance >= amount) {
      balance -= amount + (amount * 5 / 100);
      return true;
    } else {
      return false;
    }
  }
};
class CheckingAccount : public Account {
private:
  double fee;

public:
  CheckingAccount(int num, double bal, string name, double f) : Account(num, bal, name) {
    fee = f;
  }
  void displayInfo() const override {
    
    cout << "Holder Name: " << holderName << endl;
    cout << "Account Number: " << accountNumber << endl;
    cout << "Balance: " << balance << endl;
    cout << "Fee: " << fee<< "%" << endl;
  }
  void deposit(double amount) override { balance += amount; }
  bool withdraw(double amount) override {
    if (balance >= amount) {
      balance -= amount + (amount * fee / 100);
      return true;
    } else {
      return false;
    }
  }
};

int main() {
  SavingsAccount s1(1, 10000, "Xyz", 12);
  CheckingAccount c1(2, 50000, "Abc", 5);
  s1.deposit(5000);
  s1.withdraw(2500);
  s1.displayInfo();
  c1.deposit(500);
  c1.withdraw(200);
  c1.displayInfo();
}
