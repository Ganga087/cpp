#include<iostream>
using namespace std;
int main()
{   
	int a,b,res;
	cin>>a>>b;
	res=a-b;
	try
	{
		if(res!=0)
		{
			cout<<a/res;
		}
		else
		{
			throw(res);
		}
	}
	catch(int x)
	{
		cout<<"the result contain zero which leads division by zero error \n";
	}
cout<<"successfully executed";







}
	
