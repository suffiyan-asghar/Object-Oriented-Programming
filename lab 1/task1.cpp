#include <iostream>
#include <string>
using namespace std;
struct Date{
	int date;
	int month;
	int year;
	
};
struct Person{
	string name;
	Date birth_date;
};

void display (const Person& person){
	cout << "Name: " << person.name<<"\n";
	cout << "Bithday is: " << person.birth_date.date << "-" << person.birth_date.month << "-" << person.birth_date.year;
}
int main(){
	Person p;
	p.name = "Suffiyan";
	p.birth_date.date = 26;
	p.birth_date.month = 12;
	p.birth_date.year = 2004;	
	display(p);
	
	
	
	}
