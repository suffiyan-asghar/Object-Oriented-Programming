#include <iostream>
#include <cmath>
using namespace std;
struct rectangle{
	int length;
	int width;
	int area(){
		return length * width;
	}
	int per(){
		return (2*(length+width));
	}
};
struct circ{
	double rad;
	double area(){
		return (rad* rad* M_PI);
	}
	double per(){
		return (2.0* M_PI *rad);
	}
};
struct tri {
	int side;
	int area(){
		return (1/2*side*side);
	}
	int per(){
		return (3*side);
	}
};
int main(){
	circ c;
	rectangle r;
	tri t;
	c.rad = 5.0;
	r.length = 50;
	r.width = 88;
	t.side  = 5;
	cout << "Area of circle is: " << c.area() << " perimeter is: " << c.per();
	
	cout << "Area of rectangle is: " << r.area() << " perimeter is: " << r.per();
	cout << "Area of triangle is: " << t.area() << " perimeter is: " << t.per();
	
}



