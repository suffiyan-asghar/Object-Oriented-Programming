#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;
struct Student{
    public:
    int ID;
    string Name;
    double GPA;
    Student (int id,string n, double gpa){
        ID = id;
        Name = n;
        GPA = gpa;
    }
};

class Mysort{
    public:
    bool operator ()(const Student&x, const Student&y){
        if (x.GPA !=y.GPA){
            return x.GPA>y.GPA;
        }
        else{
            return x.Name>y.Name;
        }
    }
};

int main(){
    vector <Student> stud={
        {29182,"Suffiyan",4.0},{29687,"Messi",2.91},{29183,"Falanaaaaa",3.67},{29007,"Ronaldo",2.91}
    };
    sort(stud.begin(),stud.end(),Mysort());
    int count = count_if(stud.begin(), stud.end(), [](const Student& s) {
        return s.Name.length() > 8;
    });

    
   vector<string> uppercasedIDs;
    transform(stud.begin(), stud.end(), back_inserter(uppercasedIDs), [](const Student& s) {
        string upperID = s.Name;
        for (char& c : upperID) {
            c = toupper(c);
        }
        return upperID;
    });

  
    cout << "Sorted :" << endl;
    for (const auto& s : stud) {
        cout << s.GPA << " " << s.Name <<" " << s.ID << endl;
    }

    cout << "Number of students with long names: " << count << endl;

    cout << "Uppercased IDs:" << endl;
    for (const auto& n : uppercasedIDs) {
        cout << n << endl;
    }
}


