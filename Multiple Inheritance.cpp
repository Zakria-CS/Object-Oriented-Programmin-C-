#include<iostream>
using namespace std;
class A{
	protected:
		int x;
	public:
		void getdata(){
			cout<<"Enter Value of x : ";
			cin>>x;
		}
};
class B{
	protected:
		int y;
	public:
		void input(){
			cout<<"Enter Value of y : ";
			cin>>y;
		}
};
class C:public A,public B{
	public:
		void show(){
			cout<<"\nSum is : "<<x+y;
			cout<<"\nSub is : "<<x-y;
			cout<<"\nMul is : "<<x*y;
			cout<<"\nDiv is : "<<float(x/y);
			
		}
};
int main(){
	C aa;
	aa.getdata();
	aa.input();
	aa.show();
	
	return 0;
}