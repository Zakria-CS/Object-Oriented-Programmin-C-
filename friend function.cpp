#include<iostream>
using namespace std;
class A{
	private:
		int a,b;
	public:
		void get(){
			cout<<"Enter the value of the a ";
			cin>>a;
			cout<<"Enter the value of the b ";
			cin>>b;
		}
		friend void sum(A aa){
			int x=aa.a+aa.b;
			cout<<"Addition is "<<x<<endl;
		}
};
int main(){
	A aa;
	aa.get();
	sum(aa);
	
	
	return 0;
}