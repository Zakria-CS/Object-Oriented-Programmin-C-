//virtual Function
//Run-Time PolyMorphism in C++
#include<iostream>
using namespace std;
class A{
	public:
		virtual void show(){
			cout<<"Base Class "<<endl;
		}
};
class B:public A{
	public:
		void show(){
			cout<<"Derived Class "<<endl;
		}
};
int main(){
	A *ptr;
	A aa;
	ptr=&aa;
	ptr->show();
	
	
	return 0;
}