#include<iostream>
using namespace std;
template<class T>
class A{
	private:
		T n,m;
	public:
		A(T a,T b){
			n=a;
			m=b;
		}
		void output(){
			cout<<"Value of n is : "<<n<<endl;
			cout<<"Value of m is : "<<m<<endl;
			cout<<"Addition is "<<n+m<<endl;
		}
};
int main(){
	A<int>aa(20,30);
	aa.output();
	A<float>bb(20.3,22.6);
	bb.output();
	A<string>cc("Muhammad ","Zakria");
	cc.output();
	
	return 0;
}