#include<iostream>
#include<string>
#include<vector>
using namespace std;
class Book{
    string name;
    int code, price;
    float grade,score;
    int div;
    public:
    vector<int> r;
    Book(string n, int c,int p)
    {
        name = n;
        code = c;
        price = p;
        div = 1;
        grade = 0;

    }
    void review(int a)
    {
       grade+=a;
       score=(grade/div);
       div++;
    }
    string getname()
    {
        return name;
    }
    int getcode()
    {
        return code;
    }
    int getprice()
    {
        return price;
    }
    float getscore()
    {
      return score;
    }
};
int main() {
Book books[5] = {
Book("The C++ Programming Language", 1, 60),
Book("The Mythical Man-month", 2, 40),
Book("The Pragmatic Programmer: Your Journey to Mastery", 3, 50),
Book("The Art of Computer Programming", 4, 50),
Book("C++ For Dummies", 5, 30)
};
books[0].review(5);
books[0].review(0);
books[0].review(4);
books[1].review(4);
books[2].review(2);
books[3].review(5);

int code;
cout << "Enter code: ";
cin >> code;
for (int i = 0; i < 5; i++) {
if (books[i].getcode() == code) {
if (books[i].getscore() == 0) {
cout << "The book has not been graded yet" << endl;
} else {
cout << "The book has score " << books[i].getscore() << " and price " <<
books[i].getprice() << endl;
}
return 0;
}
}
cout << "The book does not exist" << endl;
    return 0; 
}
