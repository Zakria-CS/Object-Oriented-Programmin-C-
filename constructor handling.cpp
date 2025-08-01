//Constructor Handling in derived class
#include<iostream>
using namespace std;
class A{
	private:
		int a;
	public:
		A(int n){
			a=n;
		}
		void display(){
			cout<<"Value of a is : "<<a<<endl;
		}
};
class B{
	private:
		int b;
	public:
		B(int m){
			b=m;
		}
		void display(){
			cout<<"Value of b is : "<<b<<endl;
		}
};
class C:public B,public A{
	int c;
	public:
		C(int x,int y,int z):A(x),B(y){
			c=z;
		}
		void display(){
			A::display();
			B::display();
			cout<<"Value of c is : "<<c<<endl;
		}
};
int main(){
	C aa(5,6,7);
	aa.display();
	
	return 0;
}