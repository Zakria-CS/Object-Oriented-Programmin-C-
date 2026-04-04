//File Handling In C++
#include<iostream>
#include<fstream>
using namespace std;
int main(){
	ofstream File;

	File.open("FileHandling.txt");
	cout<<"File Created Successfully."<<endl;
    File<<"Muhammad Zakria is student Of Bs Computer Science at UOL"<<endl;
    cout<<"\n\nData Entered Successfully in the file "<<endl;
	File.close();
	
	ifstream infile;
	string str;
	infile.open("FileHandling.txt");
	while(getline(infile,str)){
		cout<<str;
	}
	infile.close();

	ofstream newfile;
	char num;
	
	infile.open("FileHandling.txt");
	newfile.open("FileHandling2.txt");
	while(infile.get(num)){
		newfile.put(num);
	}
	cout<<"\n\nData Copied Successfully From FileHandling To FileHandling2 "<<endl;
	newfile.close();
	infile.close();
	
	cout<<"\n\nPRINTING DATA OF SECOND FILE"<<endl;
	string val;
	ifstream newoutfile;
	newoutfile.open("FileHandling2.txt");
	while(getline(newoutfile,val)){
		
		cout<<val;
	}
	newoutfile.close();

    cout<<"\n\nRemoving or Deleting File\n"<<endl;
    int value=remove("FileHandling.txt");
    if(value==0){
    	cout<<"File Deleted Successfully!!!";
	}
	else{
		cout<<"File Not Deleted!!!";
	}
	
	return 0;
}