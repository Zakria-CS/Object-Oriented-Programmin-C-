#include<iostream>
using namespace std;
class xyz{
	private:
		int a,b;
	public:
		void getdata(){
			
			cout<<"Enter the value of the a ";
			cin>>a;
			cout<<"Enter the value of the b ";
			cin>>b;
		}
		void putdata(){
			cout<<"\nValue of a is "<<a<<endl;
			cout<<"Value of b is "<<b<<endl;
			cout<<"Value of a+b is "<<a+b<<endl;
			cout<<"Value of a-b is "<<a-b<<endl;
			cout<<"Value of a*b is "<<a*b<<endl;
			cout<<"Value of a/b is "<<float(a/b)<<endl;
		}
};
int main(){
	
	xyz aa[5];
	cout<<"(:WE ARE NOW GET VALUES FROM USER :)"<<endl;
	for(int i=0;i<5;i++){
		aa[i].getdata();
	}
	cout<<"(:WE ARE NOW GIVING YOU OUTPUT HERE :)"<<endl;
	for(int i=0;i<5;i++){
		cout<<"Value for index "<<i<<" are : ";
		aa[i].putdata();
	}
	
	
	
	return 0;
}