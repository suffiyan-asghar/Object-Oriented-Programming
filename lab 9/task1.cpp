#include <iostream>
using namespace std;
int rec(int num1, int num2){
    return num1*num2;
}
int circ(int r){
    return (3.14159 * r * r);
}
int main(){
    cout << "Geometry Calculator: "<<endl<<"1. Calculate Area of Rectangle \n"
    <<"Calculate Area of Circle \n" << "Exit \n";
    cout << "Enter your choice: "<<endl;
    int c;
    int l = 0,b=0,r=0;
    cin >> c;
    if (c==1){
        cout << "Enter length and breadth of rectangle: ";
        cin >> l >> b;
        int (*ans)(int,int) = rec;
        cout << ans(l,b);
    }
    if (c==2){
        cout << "Enter radius of circle: ";
        cin >> r;
        int (*ans)(int) = circ;
        cout << ans(r);
    }
    if (c==3){cout << "exiting...";}

}
