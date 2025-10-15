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
class B:public A
{
	public:
	void hello()
	{
		cout<<"B"<<endl;
	}
};
class C:public B
{
	public:
	void wel()
	{
		cout<<"C"<<endl;
	}
};
class D:public B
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
	C c;
	c.wel();
	d.hel();
	return 0;
}