#include<iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;

struct Element{
    int atomicNumber;
    string name;
    string symbol;
};

class mysort{
public:
    bool operator()(const Element &a, const Element &b){
        if (a.atomicNumber != b.atomicNumber)
            return a.atomicNumber < b.atomicNumber;
        else
            return a.name < b.name;       
    }
};
class Count{
    public:
    
    int operator()(vector<Element>&v){
        int count =0;
        for(int i=0;i<v.size();i++){
            if (v[i].name.length()>5){
                count++;
            }
        }
        return count;        
    }
};

int main() {
    
    vector<Element> elements{
        {1, "Hydrogen", "H"},
        {14, "Nitrogen", "N"},
        {10,"Neon","Ne"},{16,"Oxygen","O"}
        };
    mysort s;
    sort(elements.begin(), elements.end(), s);
   for (size_t i = 0; i < elements.size(); ++i) {
        cout << "Atomic Number: " << elements[i].atomicNumber 
             << ", Name: " << elements[i].name 
             << ", Symbol: " << elements[i].symbol << endl;
    }


   
    Count countFunctor;
    int longNameCount = countFunctor(elements);
    cout << "Number of elements with length longer than 5 characters are/is: " << longNameCount << endl;

    
auto transToUpper = [](vector<Element>& elems) {
    for (size_t i = 0; i < elems.size(); ++i) {
        transform(elems[i].symbol.begin(), elems[i].symbol.end(), elems[i].symbol.begin(),
                       [](unsigned char c) -> unsigned char { return std::toupper(c); });
    }
};
transToUpper(elements);

    for (size_t i = 0; i < elements.size(); ++i) {
    cout << elements[i].symbol << " ";
}
    return 0;
}