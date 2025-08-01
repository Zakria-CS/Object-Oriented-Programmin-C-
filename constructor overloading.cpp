/*This is a program which concept is based on 
constructor overloading.
constructor overloading concept is same like 
function overloading .
constructor overloading based on different 
number of parameters.*/

#include<iostream>
using namespace std;
class A{
	private:
		int x,y;
	public:
		A(){
			
		}
		A(int n){
			x=n;
		}
		A(int n,int m){
			x=n;
			y=n;	
		}
		void show(){
			cout<<"Value of x is "<<x<<endl;
			cout<<"Value of y is "<<y<<endl;
		}
};
int main(){
	cout<<"This program is for Constructor overloading."<<endl;
	A aa;
	cout<<"\nDefault Constructor"<<endl;
	aa.show();
	A bb(5);
	cout<<"\nConstructor with one parameter"<<endl;
	bb.show();
	A cc(2,2);
	cout<<"Constructor with two parameter "<<endl;
	cc.show();
	
	return 0;
}