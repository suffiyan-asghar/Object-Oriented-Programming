#include <iostream>
using namespace std;
class Room{
	public:
	double length;
	double breadth;
	double height;
	double calculate_area(){
		return length*breadth;
		
	}
	double calculate_volume(){
		return length*breadth*height;
		
	}
};

int main(){
	Room room1;
	Room room2;
	room1.length = 12.0;
	room1.height = 15.0;
	room1.breadth = 10.0;
	cout << "Area is: " << room1.calculate_area() << " volume is: " << room1.calculate_volume();
	room2 = room1;
	cout << "Area is: " << room2.calculate_area() << " volume is: " << room2.calculate_volume();
	room1.length  = 50.0;
	cout << " Area is: " << room1.calculate_area() << " volume is: " << room1.calculate_volume();
	room2 = room1;
	cout << " Area is: " << room2.calculate_area() << " volume is: " << room2.calculate_volume();
}

