#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
void custom_algorithm(vector<int>& arr, void (*operation)(vector<int>&)) {
    operation(arr);
}

void sort(vector <int>& arr){
cout << "Sorted: "<<endl;
    sort(arr.begin(), arr.end());
        for (size_t i = 0;i<arr.size();i++){
        cout << " " << arr[i] << " "  ;  }
    cout << endl;
}
void reverse (vector <int>& arr){
    std::reverse(arr.begin(), arr.end());
    cout << "Reversed: " << endl;
        for (size_t i = 0;i<arr.size();i++){
        cout << " " << arr[i] << " "  ;  }
        cout << endl;
}
void rotate(vector <int>& arr){
std::rotate(arr.begin(), arr.begin() + 1, arr.end());
    cout << "Rotated: " << endl;
        for (size_t i = 0;i<arr.size();i++){
        cout << " " << arr[i] << " "  ;  }
        cout <<endl;

}
void MinElement(vector<int>& arr) {
    cout << "Minimum element: " << *min_element(arr.begin(), arr.end()) << "\n";
}

void MaxElement(vector<int>& arr) {
    cout << "Maximum element: " << *max_element(arr.begin(), arr.end()) << "\n";
}
int countOccurrences(const vector<int>& arr, int value) {
    return count(arr.begin(), arr.end(), value);
}
void calculateSum(const vector<int>& arr) {
    int a =0;
    for(int i=0; i<arr.size();i++){
        a += arr[i]; 
    }
    cout <<"Sum is: "<<a<<endl;
}

int main() {
    vector<int> arr = {5, 3, 1, 4, 2};

    cout << "Original: ";
    for(int val : arr) cout << val << " ";
    cout << "\n";

    
    custom_algorithm(arr, sort);
    custom_algorithm(arr, MinElement);
    custom_algorithm(arr, MaxElement);
    custom_algorithm(arr, reverse);
    custom_algorithm(arr, rotate);
     int value = 1;
    cout << "Occurrences of " << value << ": " << countOccurrences(arr, value) << std::endl;
calculateSum(arr);
return 0;
}
