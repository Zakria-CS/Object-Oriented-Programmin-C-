#include<iostream>
#include<string>
using namespace std;
class Vehicle{
	protected:
		string name,color,model;
	public:
		void getdata(){
			cout<<"Enter The Name of Vehicle : ";
			getline(cin,name);
			cout<<"Enter The Color of Vehicle : ";
			getline(cin,color);
			cout<<"Enter The Model of Vehicle : ";
			getline(cin,model);
		}
};
class Car:public Vehicle{
	private:
		string owner;
	public:
		void get(){
			cout<<"Enter the name of owner : ";
			getline(cin,owner);
		}
		void show(){
			cout<<"Owner Name is : "<<owner<<endl;
			cout<<"Vehicle Name is : "<<name<<endl;
			cout<<"Vehicle Color is : "<<color<<endl;
			cout<<"Vehicle model is : "<<model<<endl;
		}
	
};
class Tractor:public Vehicle{
	private:
		int price;
	public:
		void get(){
			cout<<"Enter The price of Vehicle : ";
			cin>>price;
		}
		void show(){
			cout<<"Vehicle Price is : "<<price<<endl;
			cout<<"Vehicle Name is : "<<name<<endl;
			cout<<"Vehicle Color is : "<<color<<endl;
			cout<<"Vehicle model is : "<<model<<endl;
		}
};
int main(){
	Car aa;
	aa.getdata();
	aa.get();
	aa.show();
	
	cout<<"\nDetail for second object is : "<<endl;
	Tractor bb;
	bb.getdata();
	bb.get();
	bb.show();
	
	return 0;
}