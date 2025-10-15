#include<iostream>
using namespace std;
class A
{
	public:
	void hi()
	{
		cout<<"A"<<endl;
	}
};
class B
{
	public:
	void hello()
	{
		cout<<"B"<<endl;
	}
};
class C
{
	public:
	void wel()
	{
		cout<<"C"<<endl;
	}
};
class D:public C,public A,public B
{
	public:
	void hel()
	{
		cout<<"D"<<endl;
	}
};
int main()
{
	D d;
	d.hi();
	d.hello();
	d.wel();
	d.hel();
	return 0;
}