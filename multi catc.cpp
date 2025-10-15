#include<iostream>
using namespace std;
void num(int n)
{
	try{
		if(n==0)
		throw(5);
		else if(n==1)
		throw(5);
		else if(n<0)
		throw(2.4);
	}
	catch(int i)
	{
		cout<<"The integer value in: "<<i<<endl;
	}
	catch(char c)
	{
		cout<<"the character value is: "<<c<<endl;
	}
	catch(float f)
	{
		cout<<"the float value is: "<<f<<endl;
	}
}
int main()
{
	num(0);
	num(1);
	num(-2);
	return 0;	
}