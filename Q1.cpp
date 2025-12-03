#include<iostream>
#include<string>
using namespace std;

class Student{
private:
	string name;
	int age;
public:
	void setage(int a){
		age=a;
	}
	void setname(string n){
		name=n;
	}
	int getage(){
		return age;
	}
	string getname(){
		return name;
	}
};

int main(){
	Student s1;
	s1.setname("Ali");
	s1.setage(20);
	cout<<"Name: "<<s1.getname()<<endl;
	cout<<"Age: "<<s1.getage()<<endl;
}
