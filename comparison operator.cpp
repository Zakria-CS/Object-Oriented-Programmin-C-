#include<iostream>
using namespace std;
class demo{
    private:
		int n;
	public:
		void getdata(){
			cout<<"Enter Value of n : ";
			cin>>n;
		}
		void show(){
			cout<<"Value is "<<n<<endl;
		}
		bool operator==(demo aa){
			if(n==aa.n){
				return true;
			}
			else{
				return false;
			}
		}
};
int main(){
	demo aa,bb;
	aa.getdata();
	bb.getdata();
	if(aa==bb){
		cout<<"Values are equal."<<endl;
		aa.show();
		bb.show();
	}
	else{
		cout<<"Values are not equal."<<endl;
		aa.show();
		bb.show();
	}
	
	return 0;
}