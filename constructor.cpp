#include<iostream>
using namespace std;
class tri{
	private:
		int a,b;
	public:
		 tri(){
			
		}
		 void show(){
			cout<<"Value of a is : "<<a<<endl;
			cout<<"Value of b is : "<<b<<endl;
		}
};
int main(){
	tri aa;
	aa.show();
	
	return 0;
}