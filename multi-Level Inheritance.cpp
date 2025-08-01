#include<iostream>
using namespace std;
class A{
	protected:
		int x;
	public:
		void getdate(){
			cout<<"Enter The Value of the x ";
			cin>>x;
		}
};
class B:public A{
	protected:
		int y;
	public:
		void get(){
			cout<<"Enter The Value of the y : ";
			cin>>y;
		}
};
class C:public B{
	private:
		int z;
	public:
		void show(){
			z=x+y;
			cout<<"Addition of two number is : "<<z<<endl;
		}
};
int main(){
	C aa;
	aa.getdate();
	aa.get();
	aa.show();
	
	return 0;
}