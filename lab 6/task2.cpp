#include <iostream>
#include <string>
using namespace std;
class Location{
    protected:
    int latitude;
    int longitude;
    friend Location MergeLocations(const Location& l1, const Location&l2);
    public:
    Location(int lati, int longi){
        latitude = lati;
        longitude = longi;

    }
    virtual void Display(){
        cout << "latitude: " << latitude<< " longitude: " << longitude;
    }


};
class Details : public Location{
    private:
    string address;
    public:
    Details(int lati, int longi, string add) :Location(lati,longi)
    {
        address = add;
    
    }
    void Display()  override{
            Location::Display();
            cout <<  "Address is: " << address;

    }


};
Location MergeLocations(const Location& l1, const Location& l2) {
    int ans1 = l1.latitude + l2.latitude;
    int ans2 = l1.longitude + l2.longitude;

    Location newMerge(ans1, ans2);
    return newMerge;
}

    

int main() {
 
    Location loc1(10, 20);
    Location loc2(20, 10);
    Details details1(40, 60,"Saddar");


    cout << "Location 1: ";
    loc1.Display();
    cout << endl;

    cout << "Location 2: ";
    loc2.Display();
    cout << endl;

    cout << "Details 1: ";
    details1.Display();
    cout << endl;

 
    Location mergedLoc = MergeLocations(loc1, loc2);
    cout << "Merged Location: ";
    mergedLoc.Display();
    cout << endl;


    Location* locationPtr = &details1;
    cout << "Details  via pointer to Location: ";
    locationPtr->Display();
    cout << endl;

    return 0;
}
