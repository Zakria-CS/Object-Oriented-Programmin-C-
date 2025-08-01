#include<iostream>
using namespace std;
class person{
	private:
		int age;
		string name;
	public:
		person(int n,string m){
			age=n;
			name=m;
		}
		void show(){
			cout<<"Your name is : "<<name<<endl;
			cout<<"Your age is : "<<age<<endl;
		}
};
class student:public person{
	private:
		int roll_number;
	public:
		student(int n,string m,int r):person(n,m){
			roll_number=r;
		}
		void show(){
			person::show();
			cout<<"Your roll number is : "<<roll_number<<endl;
			
		}
};
int main(){
	student aa(23,"ASAD ULLAH ",70144826);
	aa.show();
	
	return 0;
}