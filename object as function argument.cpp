#include<iostream>
using namespace std;
class fun{
	int h,m;
	public:
		void getdata(){
			cout<<"Please enter the number of hours : ";
			cin>>h;
			cout<<"Please enter the number of minutes : ";
			cin>>m;
		}
		void putdata(){
			cout<<"Total number of hour are : "<<h<<endl;
			cout<<"Total number of minutes are : "<<m<<endl;
		}
		void sum(fun t1,fun t2){
			h=(t1.m+t2.m)/60;
			m=(t1.m+t2.m)%60;
			h=h+(t1.h+t2.h);
		}
};
int main(){
	fun t1,t2,t3;
	t1.getdata();
	t2.getdata();
	t3.sum(t1,t2);
	cout<<"\nYOUR FINAL RESULT IS "<<endl;
	cout<<"\n";
	t1.putdata();
	t2.putdata();
	t3.putdata();
	
	
	
	return 0;
}