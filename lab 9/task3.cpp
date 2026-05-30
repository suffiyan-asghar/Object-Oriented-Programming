#include<iostream>
using namespace std;
template<typename T1, typename T2>
int findpos(void *A, int size, T2 number, T1 f){
    T2 *arr = static_cast<T2*>(A);
    return f(arr, size, number);
}
template<typename T3>
int find(T3 arr[], int size, T3 number){
    for(int i = 0; i < size; i++){ 
        if(arr[i] == number) 
        return i;
    }
    return -1;
}
int main(){
    int arr[5] = {1, 31, 15, 34, 22};
    int s = findpos(arr, 5, 1, find<int>);
    cout<<"1 found at: ";
    cout << s+1;
    return 0;
}