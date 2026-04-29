
#include<iostream>
#include<fstream>
#include<ctime>
using namespace std;
bool checkpassword()
{
	ofstream file("0099.txt");
	file<<"1234";
	file.close();
	int pass,pass2;
	int attempts=0;
	ifstream infile("0099.txt");
	infile>>pass2;
	infile.close();
	while(attempts<3)
	{
		cout<<"Enter your password of 4 digits"<<endl;
		cin>>pass;
		if(pass==pass2)
		{
			cout<<"correct password "<<endl;
			return true;
		}
		else
		{
			attempts++;
			cout<<"Worng passwod please try again"<<(3-attempts)<<endl;
		}
		 
	}
	 cout << "Account locked due to 3 incorrect attempts." << endl;
	 return false;
}
float savebalance()
{
	float balance=50000;
    ofstream file("balance.txt");
	file<<balance;
	file.close();
	ifstream infile("balance.txt");
	infile>>balance;
	infile.close();
	return balance;
}
void receipt(string type, double amount, double balance)
{
	time_t now=time(0);
	char*dt=ctime(&now);
    cout << "\n========== ATM RECEIPT ==========\n";
    cout << "Transaction Type : " << type << endl;
    cout << "Amount           : " << amount << endl;
    cout << "Remaining Balance: " << balance << endl;
    cout << "================================\n";
    cout<<dt;
}
int main()
{
	cout<<"==========Wellcome to ATM=========="<<endl;
	int pass,choise;
	char again;
	double depoist,withdrawl,balance;
	balance=savebalance();
	pass=checkpassword();
	if(pass==true)
	{
		cout<<"What can i help you "<<endl;
	do{
		cout<<"1.Check Balance"<<endl;
		cout<<"2.Withdrawl Cash"<<endl;
		cout<<"3.Depoist Cash"<<endl;
		cout<<"4.Exist"<<endl;
		cout<<"Pleace enter your choise";
		cin>>choise;
		switch(choise)
		{
			case 1:
				receipt("check balance",0,balance);
			break;
			case 2:
				cout<<"Enter the withdrawl amount :";
				cin>>withdrawl;
				if(withdrawl>0&&withdrawl<=balance)
				{
					balance-=withdrawl;
					receipt("withdrawl balance",withdrawl,balance);
				}
				else
				{
					cout<<"Inalid balance";
				}
			break;
			case 3:
				cout<<"Enter the depoist amount :";
				cin>>depoist;
				if(depoist>0)
				{
					balance+=depoist;
					receipt("depoist balance",depoist,balance);
				}
				else
				{
					cout<<"invalid amount";
				}
				break;
			case 4:
				cout<<"===============thanks for vsist ATM==================";
				break;
			default:
				cout<<"invalid choise"	;
		}
		cout<<"do you want more transection to press y "<<endl;
		cin>>again;
	}while(again=='y'||again=='Y');
	}
	else
	{
		cout<<("not access");
	}
}
