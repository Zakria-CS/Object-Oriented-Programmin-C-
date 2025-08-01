#include<iostream>
#include<fstream>
using namespace std;
int main(){
	ifstream file;
	file.open("Example.txt");
	if(!file){
		cout<<"File is not found!!"<<endl;
	}
	char c;
	while(file.get(c)){
		cout<<c;
	}
	
	return 0;
}