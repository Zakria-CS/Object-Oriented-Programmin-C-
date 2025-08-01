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
		void operator>(demo aa){
			 n=aa.n;
		}
};
int main(){
	demo aa,bb;
	aa.getdata();
	bb=aa;
	aa.show();
	bb.show();
	
	
	return 0;
}