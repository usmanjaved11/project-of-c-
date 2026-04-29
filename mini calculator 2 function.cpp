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
	
	while(true)
	{
	   cout<<"Enter operation=";
	   cin>>opt;
	   if(opt=='=')
	   {
	   	cout<<"result"<<a;
	   	break;
	   }
	   cout<<"Enter second number=";
	   cin>>b;
	   if(opt=='+')
	   {
	   	a=sum(a,b);
	   }
	    if(opt=='-')
	   {
	   	a=sub(a,b);
	   }
	    if(opt=='*')
	   {
	   	a=multi(a,b);
	   }
	    if(opt=='/')
	   {
	   	a=div(a,b);
	   }
    }
    return 0;
}
