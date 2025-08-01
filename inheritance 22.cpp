#include<iostream>
using namespace std;
class A{
	protected:
		int x;
	public:
		void input(){
			cout<<"Enter Value of x : ";
			cin>>x;
		}
};
class B:public A{
	private:
		int y;
	public:
		void getdata(){
			cout<<"Enter Value of y : ";
			cin>>y;
		}
		void show(){
			cout<<"Value of x is : "<<x<<endl;
			cout<<"Value of y is : "<<y<<endl;
			cout<<"Sum of Two number is : "<<x+y<<endl;
		}
};
int main(){
	B bb;
	bb.input();
	bb.getdata();
	bb.show();
	
	return 0;
}