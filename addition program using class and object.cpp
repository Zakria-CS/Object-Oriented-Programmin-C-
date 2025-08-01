#include<iostream>
using namespace std;
class demo{
	private://private access specifier. 
		int a,b;//data members
	public://public access specifier
		void getdata(){
			/*using getdata function for input 
			with void return type so no value 
			will return . */ 
			cout<<"Enter the value of the a : ";
			cin>>a;
			cout<<"Enter the value of the b : ";
			cin>>b;
		}
		void putdata(){
			/*using putdata with void return tpye
			to print value of a and b and a+b */
			cout<<"\na = "<<a<<"\nb = "<<b<<"\na+b = "<<a+b;
		}
	
};
int main(){
	
	demo aa;//object is created
	aa.getdata();//calling getdata function
	aa.putdata();//calling putdata function
	
	
	return 0;
}