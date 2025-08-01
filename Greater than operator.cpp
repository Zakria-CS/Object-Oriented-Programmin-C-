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
			cout<<"Your result is "<<n<<endl;
		}
		bool operator>(demo aa){
			if(n>aa.n){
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
	if(aa>bb){
		cout<<"Greater Value "<<endl;
		aa.show();
	}
	else{
		cout<<"Greater Value "<<endl;
		bb.show();
	}
	
	return 0;
}