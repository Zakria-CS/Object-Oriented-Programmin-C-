//Ambiguity Resolution in C++
#include<iostream>
using namespace std;
class A{
	int a;
	public:
		void input(){
			cout<<"Enter the value of a : ";
			cin>>a;
			
		}
		void print(){
			cout<<a<<endl;
		}
};
class B{
	private:
		int b;
	public:
		void input(){
			cout<<"Enter Value of b : ";
			cin>>b;
		}
		void show(){
			cout<<b<<endl;
		}
};
class C : public A,public B{
	int c;
	public:
		void getdata(){
			A::input();
			B::input();
			cout<<"Enter the value of c : ";
			cin>>c;
		}
		void out(){
			cout<<c<<endl;
		}
		
};
int main(){
	C aa;
	aa.getdata();
	aa.print();
	aa.show();
	aa.out();
	
	
	return 0;
}