#include<iostream>
using namespace std;
class B;
class A{
	private:
		int a;
	public:
		void getdata(){
			cout<<"Enter the value of the a ";
			cin>>a;
		}
		friend int sum(A,B);
};
class B{
	private:
		int b;
	public:
		void getdata(){
			cout<<"Enter the value of the b ";
			cin>>b;
		}
		friend int sum(A,B);
};
int sum(A aa,B bb){
	return aa.a+bb.b;
}
int main(){
	A aa;
	B bb;
	aa.getdata();
	bb.getdata();
	cout<<"Sum of two number is : "<<sum(aa,bb);
	
	return 0;
}