#include<iostream>
#include<string>

using namespace std;

class bankAccount{
	string accountNumber;
	string accountHolderName;
	string accountType;
	double balance;
	
	public:
		void setAccountNumber(string s) {
			accountNumber = s;
		} 
		void setAccountHolderName(string h) {
			accountHolderName = h;
		}
		void setAccountType(string k) {
			accountType = k;
		}
		void setBalance(double b) {
			if(b<5000) {
				cout<<"Balance should be >=5000";
			} else{
				balance = b;
			}
		}
		string getAccountNumber() {
			return accountNumber;
		}
		string getAccountHolderName() {
			return accountHolderName;
		}
		string getAccountType() {
			return accountType;
		}
		double getBalance() {
			return balance;
		}
		void depositAmmount(double d) {
			balance += d;
		}
		void withdrawal(double d) {
			if(d> balance) {
				cout<<"insufficient funds...";
			} else {
				balance -= d;
			}
		}
};

int main() {
	bankAccount account1, account2;
	account1.setAccountHolderName("Babar Azam");
	account1.setAccountNumber("28151");
	account1.setAccountType("Savings");
	account1.setBalance(9000);
	
	account2.setAccountHolderName("Rizwan");
	account2.setAccountNumber("29257");
	account2.setAccountType("Dollar");
	account2.setBalance(78800);
	
	cout<<"Account 1 details: "<<account1.getAccountNumber()<<" "<<account1.getAccountHolderName()<<" "<<account1.getAccountType()<<" "<<account1.getBalance()<<"\n";
	
	account2.withdrawal(1900);
	
		cout<<"Account 2 details: "<<account2.getAccountNumber()<<" "<<account2.getAccountHolderName()<<" "<<account2.getAccountType()<<" "<<account2.getBalance()<<"\n";
}
