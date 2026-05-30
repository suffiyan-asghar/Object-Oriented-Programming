#include <iostream>
#include <string>
using namespace std;
class employee{
    protected:
    string n;
    string c;
    public:
    employee(string a, string b){
        n= a;
        c= b;
    }
    
};
class manager:virtual public employee{
    protected:
    int noTeams;
    public:
    manager(string a, string b, int t):employee(a,b){
        noTeams = t;
    }
};
class consultant: virtual public employee{
    protected:
    int yearExp;
    public:
    consultant(string a, string b, int y): employee(a,b){
        yearExp = y;
    }
};
class consultantManager:virtual public consultant, public manager{
    public:
    consultantManager(string a, string b, int t, int y):employee(a,b),consultant(a,b,y),manager(a,b,t) {}
    
    void Display(){
        cout << "name: " << n <<endl;
        cout << "code: " << c <<endl;
        cout << "experience: " << yearExp<<endl;
        cout << "no of teams: " << noTeams<< endl;
    }

};
int main(){
    consultantManager obj("Ali","S-123",17,5);
    obj.Display();
    return 0;
}