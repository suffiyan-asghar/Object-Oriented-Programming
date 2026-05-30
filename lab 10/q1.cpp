#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
class IsDivisible{
    int divisor;
    public:
    IsDivisible(int new_divisor){divisor = new_divisor;}
    bool operator()(int dividend){return (dividend%divisor)==0;}

};
int main(){
    IsDivisible is_divisible_by_10(10);
    vector <int> my_vector = {41,20,84,94,23};
    auto i = find_if(my_vector.begin(),my_vector.end(),is_divisible_by_10);
    if (i != my_vector.end()){
        cout <<"Element divisible by 10 is: "<<*i<<endl;

    }
    else{cout << "Not divisivle...";}
return 0;
}