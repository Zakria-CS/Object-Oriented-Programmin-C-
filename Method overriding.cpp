//Method Overriding or Function overriding in C++
#include<iostream>
using namespace std;
class A{
	public:
		void show(){
			cout<<"Base Class"<<endl;
		}
};
class B:public A{
	public:
		void show(){
			A::show();
			cout<<"Derived class"<<endl;
		}
};
int main(){
	B aa;
	aa.show();
	
	return 0;
}