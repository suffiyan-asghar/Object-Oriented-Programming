#include <iostream>
#include <vector>
using namespace std;
class WareHouse{
    private:
    vector <int> codes{};
    vector <int> quantity{};
    public:
    WareHouse(){}
    void stock(int c, int q){
        bool flag = false;
        for (int i =0;i<codes.size();i++) {
            if (codes[i]==c){
                quantity[i] += q;
                cout << q << " more items stored with code " << c << " added total is " << quantity[i]<<"\n" ;
                flag = true;
                break;

            }

        }
        if (!flag){
            codes.push_back(c);
            quantity.push_back(q);
            cout << q<< "items with code " << c << "added"<<"\n";


        }
    }
 void order(int c, int q){
    bool flag = false;
    for (int i = 0; i < codes.size(); i++){
        if (codes[i] == c) {
            flag = true;
            if (quantity[i] >= q) { 
                quantity[i] -= q;
                cout << q << " items delivered with code " << c << endl;
                return; 
            } else {
                cout << "The requested quantity is not available" << endl;
                return; 
            }
        }
    }
    if (!flag) {
        cout << "Code " << c << " not found" << endl;
    }
}


    void show(int c){
        for (int i =0;i<codes.size();i++){
            if (codes[i] == c){
                cout << quantity[i] << " stored with code "<<c<<endl;
                return;
            }

        }
        cout << "Code " << c << " not found"<< endl;            
    }
    
    
    
    
    };

int main() {
WareHouse w;
w.stock(1, 10); // print "10 items with code 1 added"
w.stock(2, 20); // print "20 items with code 2 added"
w.stock(3, 30); // print "30 items with code 3 added"
w.stock(1, 5); // print "5 more items with code 1 added, total 15"
w.order(1, 3); // print "3 items delivered with code 1"
w.order(2, 25); // print "the requested quantity is not available"
w.order(2, 11); // print "11 items delivered with code 2"
w.order(4, 5); // print "Code 4 not found"
w.show(1); // print "12 items are stored with code 1"
w.show(2); // print "9 items are stored with code 2"
w.show(3); // print "30 items are stored with code 3"
w.show(4); // print "Code 4 not found"
return 0;
}



