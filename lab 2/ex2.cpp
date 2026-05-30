#include <iostream>
#include <string>
using namespace std;
class TV {
	string Manufacturer;
	int screenSize;
	int volume = 0;
	int channel;
	bool powerOn = false;
	
	public:
		TV (string s, int x){
			const string Manufacturer = s;
			const int size = x;
		}
		void setPower(){
			if (powerOn){
				powerOn = false;
			}
			else{
				powerOn = true;
			}
		}
		void increaseVolume(){
			volume++;
			
		}
		void decreaseVolume(){
			volume--;
		}
		void setChannel (int x){
			if (x<1){
				channel = 1;
			}
			else{
				channel = x;
			}
		}
		int getChannel(){
			return channel;
		}
		int getVolume (){
			return volume;
		}
		int getSize(){
			return screenSize;
			
		}
		string getBrand(){
			return Manufacturer;
		}
};

int main(){
	TV t("Sony",24);
	t.increaseVolume();
	t.increaseVolume();
	t.setChannel(17);
	t.setPower();
	cout << t.getChannel()<< "\n" <<t.getVolume()<<"\n"<<t.getBrand();
	cout << t.getBrand();
	return 0;
}









