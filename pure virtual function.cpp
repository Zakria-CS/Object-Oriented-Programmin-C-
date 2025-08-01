
#include<iostream>
using namespace std;
class A{
	public:
		virtual void show()=0;
};
class B:public A{
	public:
		void show(){
			cout<<"This is a pure Virtual Function.";
		}
};
int main(){
	A *ptr;
	B aa;
	ptr=&aa;
	ptr->show();
	
	return 0;
}