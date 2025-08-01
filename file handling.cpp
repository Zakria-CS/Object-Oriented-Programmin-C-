#include<iostream>
#include<fstream>
using namespace std;
int main(){
	ofstream file;
	file.open("Example.txt");
	file<<"This is a program in C++ ."<<endl;
	file<<"Coding is Fun!"<<endl;
	file.close();
	cout<<"File is created"<<endl;
	
	
	return 0;
}