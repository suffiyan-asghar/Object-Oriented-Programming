#include <iostream>
#include <string>
#include <stack>
using namespace std;
class BalancedBraces{
    public:
    bool operator ()(const string &s){
        stack<char> stack;

        for (char ch:s){
            if(ch=='{'||ch=='('||ch=='['){
                stack.push(ch);
               
            }
            else if (ch=='}'||ch==')'||ch==']'){
                
                if (stack.empty()){
                    return false;
                }
                else{
                    stack.pop();
                }
            }
        }
        return stack.empty();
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