#include<iostream>
using namespace std;
int main()
{
	int choice;
	double quantity,total=0;
	char again;
	cout<<"Wellcome to usman bakers"<<endl;
	cout<<"items"<<endl;
	cout<<"Cake per pound=500"<<endl;
	cout<<"Sweet per kg=1000"<<endl;
	cout<<"cokiees per kg=800"<<endl;
	cout<<"what do you want\n"<<"please selected your iteam"<<endl;
	do
	{
		cout<<"1.buy cake"<<endl;
		cout<<"2.buy sweet"<<endl;
		cout<<"3.buy cokiees"<<endl;
		cout<<"4.Exit and Pay"<<endl;
		cout<<"enter you choice(1-4)"<<endl;
		cin>>choice;
		if(choice==1)
		{
			cout<<"enter pound of cake you want"<<endl;
			cin>>quantity;
			total=total+(quantity*500);
			cout<<"cake add to your order"<<endl;
		}
		else if(choice==2)
		{
			cout<<"enter kg of sweet you want"<<endl;
			cin>>quantity;
			total=total+(quantity*1000);
			cout<<"sweet add to your order"<<endl;	
		}
		else if(choice==3)
		{
			cout<<"enter kg of cokiees you want"<<endl;
			cin>>quantity;
			total=total+(quantity*800);
			cout<<"cokiees add to your order"<<endl;	
		}
		else if(choice==4)
		{
			cout<<"thank you for you shopping"<<endl;
			break;
		}
		else
		{
			cout<<"invalid choise please try again"<<endl;
		}
		cout<<"do you want to buy more iteam?"<<endl;
		cin>>again;
	}while(again=='y'||again=='Y');
	cout<<"your total bill="<<total<<"PKR"<<endl;
	cout<<"thank you for visting usman bakers "<<endl;
}

