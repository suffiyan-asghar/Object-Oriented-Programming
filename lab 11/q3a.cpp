#include <iostream>
#include <string>
#include <stack>
using namespace std;
class BalancedBraces{
    public:
    bool operator ()(const string &s){
        int balance = 0;
        for (char ch:s){
            if(ch=='{'){
                balance++;
            }
            else if (ch=='}'){
                balance--;
                if (balance<0){
                    return false;
                }
            }
        }
        return balance==0;
    }
    

};
int main(){
    BalancedBraces braces;
    cout <<"Enter string of braces: ";
    string s;
    cin>>s;
    bool checkBalance = braces(s);
    if (checkBalance){
        cout <<"balanced...";
    }
    else{cout<<"not balanced...";}




    return 0;
}