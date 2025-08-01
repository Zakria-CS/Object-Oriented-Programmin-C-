/*This Program is for destructor.
destructor automatically called when an
object deleted or program is going to
terminated.
It will be avoked automatically without
calling by an object */
#include<iostream>
using namespace std;
class A{
	private:
		int a;
	public:
		A(){
			a=5;
		}
		void show(){
			cout<<"Value of a is "<<a<<endl;
		}
		~A(){
			cout<<"\nI am  destructor."<<endl;
		}
};
int main(){
	A aa,bb;
	aa.show();
	
	return 0;
}