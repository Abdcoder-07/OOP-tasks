#include<iostream>
#include<string>
using namespace std;

class Rectangle{
private:
	int length,width;
public:
	void setlength(int l){
		length=l;
	}
	void setwidth(int w){
		width=w;
	}
	int getlength(){
		return length;
	}
	int getwidth(){
		return width;
	}
	int area(){
		return length*width;
	}
};

int main(){
	Rectangle R1;
	R1.setlength(5);
	R1.setwidth(3);
	cout<<"Length: "<<R1.getlength()<<endl;
	cout<<"Width: "<<R1.getwidth()<<endl;
	cout<<"Area: "<<R1.area()<<endl;
}
