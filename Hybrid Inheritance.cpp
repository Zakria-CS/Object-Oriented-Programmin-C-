//hybrid inheritance in c++.
#include<iostream>
using namespace std;
class A{
	protected:
		int x;
	public:
		void input(){
			cout<<"Enter The Value of the x : ";
			cin>>x;
		}
};
class B:public A{
	protected:
		int y;
	public:
		void get(){
			cout<<"Enter the Value of the y : ";
			cin>>y;
		}
	
};
class C{
	protected:
		int z;
	public:
		void getdata(){
			cout<<"Enter The Value of the z : ";
			cin>>z;
		}
};
class D:public B,public C{
	public:
		void show(){
			cout<<"Value of x is "<<x<<endl;
			cout<<"Value of y is "<<y<<endl;
			cout<<"Value of z is "<<z<<endl;
		}
};
int main(){
	D aa;
	aa.input();
	aa.get();
	aa.getdata();
	aa.show();
	
	return 0;
}