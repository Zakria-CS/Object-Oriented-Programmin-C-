/*This is a program in which a class
contain a constructor with parameters.*/
#include<iostream>
using namespace std;
class demo{
	private:
		int a,b;
	public:
		//Constructor with Two parameters
		demo(int a,int b){
			//using this-> operator
			this->a=a;
			this->b=b;
		}
		void show(){
			//show function that will display values
			cout<<"First value is : "<<a<<endl;
			cout<<"Second Value is : "<<b<<endl;
			cout<<"Multiply of two number is : "<<a*b<<endl;
		}
};
int main(){
	//creating a object with passing two values
	demo num(10,5);
	//calling show function to display our values.
	num.show();
	
	
	return 0;
}