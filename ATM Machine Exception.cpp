#include<iostream>
using namespace std;

int main(){
	int amount, withdraw, daily_withdraw_Limit = 50000;

	cout << "Please Enter the Available Amount: ";
	cin >> amount;

	cout << "Please enter the amount you want to withdraw: ";
	cin >> withdraw;

	try {
		if (withdraw <= 0) {
			throw string("Withdrawal amount must be positive.");
		}
		if (withdraw > daily_withdraw_Limit) {
			throw string("You crossed your daily withdrawal limit.");
		}
		if (withdraw > amount) {
			throw string("Insufficient balance.");
		}

		cout << "\nAmount successfully withdrawn!" << endl;
		cout << "Withdrawn amount: " << withdraw << endl;
		cout << "Remaining balance: " << amount - withdraw << endl;
		cout << "THANK YOU!" << endl;

	} catch (string msg) {
		cout << "\nError! " << msg << endl;
	}

	return 0;
}
