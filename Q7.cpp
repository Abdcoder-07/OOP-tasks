#include<iostream>
#include<string>
using namespace std;

class Vehicle{
public:
	int speed;
	Vehicle(int s){
		speed=s;
	}
	void showSpeed(){
		cout<<"Speed: "<<speed<<endl;
	}
};

class Car: public Vehicle{
public:
	Car(int s): Vehicle(s){
	}
	void Fueltype(){
		cout<<"Fueltype: "<<"Petrol\n";
	}
};

int main(){
	Car c(12);
	c.showSpeed();
	c.Fueltype();
}
