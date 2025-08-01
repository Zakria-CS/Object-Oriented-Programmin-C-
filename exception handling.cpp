#include<iostream>
using namespace std;
int main(){
	float a,b,c;
	cout<<"Please Enter a number ";
	cin>>a>>b;
	try{
		if(b!=0){
			c=a/b;
			cout<<"Your Final Result is : "<<c<<endl;
		}
		else{
			throw(b);
		}
	}
	catch(float x){
		cout<<"Division with "<<b<<" is not possible.\nERROR!"<<endl;
	}
	
	return 0;
}