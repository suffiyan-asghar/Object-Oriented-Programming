#include <iostream>
#include <vector>
using namespace std;
template <typename T>
void myArray(T a[],int size, T(*op)(T)){
    for (size_t i = 0;i<size;i++){
        a[i]=op(a[i]);
    }
}
template <typename T>
T square(T x){return x*x;}
int main(){
    int a[] = {1,2,3,4,5};
    int size = 5;
    myArray(a,size,square);
   for (int i = 0; i < size; ++i) {
        cout << a[i] << " ";
    }
    cout << endl;

    return 0;

}