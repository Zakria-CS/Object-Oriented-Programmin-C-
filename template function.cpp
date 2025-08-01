#include<iostream>
using namespace std;
template<class T>
T num(T a,T b){
	return a+b;
}
int main(){
	int n=10,m=20;
	cout<<"Answer with interger is : "<<num(n,m)<<endl;
	float a=20.5,b=34.7;
	cout<<"Answer with floating value is : "<<num(a,b)<<endl;
	
	return 0;
}