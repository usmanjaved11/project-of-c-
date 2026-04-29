#include<iostream>
using namespace std;
int sum(int num1,int num2)
{
	return num1+num2 ;
}
int sub(int num1,int num2)
{
	return num1-num2;
}
int multi(int num1,int num2)
{
	return num1*num2;
}
float div(float num1,float num2)
{
	return num1/num2;
}
int main()
{
	int a,b,result;
	char opt;
	cout<<"Enter first number=";
	cin>>a;
	cout<<"Enter operation=";
	cin>>opt;
	cout<<"Enter second number=";
	cin>>b;
	switch(opt)
	{
		case'+':
			result=sum(a,b);
			cout<<"result"<<result;
			break;
		case'-':
			result=sub(a,b);
			cout<<"result"<<result;
			break;
		case'*':
			result=multi(a,b);
			cout<<"result"<<result;
			break;
		case'/':
			result=div(a,b);
			cout<<"result"<<result;
			break;
	}
	return 0;
}

