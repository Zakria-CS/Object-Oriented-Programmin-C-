/*This is a Program which will copy the 
value of one object constructor into another 
object constructor and then display us result.*/

#include<iostream>
using namespace std;
class A{
	private:
		int a;
	public:
		A(int n){
			a=n;
		}
		void show(){
			cout<<"Your value is : "<<a<<endl;
		}
};
int main(){
	A aa(5);
	A bb(aa);
	aa.show();
	cout<<"This program is for copy constructor."<<endl;
	bb.show();
	
	return 0;
}