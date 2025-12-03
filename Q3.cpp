#include<iostream>
#include<string>
using namespace std;

class Product{
private:
	string name;
	int price;
public:
	void setprice(int p){
		if(p<0){
			cout<<"Price can't be negative!\n";
		}
		else{
			price=p;
		}
	}
	void setname(string n){
		name=n;
	}
	int getprice(){
			return price;
	}
	string getname(){
		return name;
	}
};

int main(){
	Product P1;
	P1.setname("Laptop");
	P1.setprice(75000);
	cout<<"Name: "<<P1.getname()<<endl;
	cout<<"Price: "<<P1.getprice()<<endl;
}
