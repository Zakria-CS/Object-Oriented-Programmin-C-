#include<iostream>
using namespace std;
class demo{
    private:
		double n;
	public:
		void getdata(){
			cout<<"Enter Value of n : ";
			cin>>n;
		}
		void show(){
			cout<<"Your result is "<<n<<endl;
		}
		demo operator/(demo aa){
			demo cc;
			cc.n=n/aa.n;
			return cc;
		}
};
int main(){
	demo aa,bb,cc;
	aa.getdata();
	bb.getdata();
	cc=aa/bb;
	aa.show();
	bb.show();
	cc.show();
	
}