#include<iostream>
using namespace std;
class A{
	public:
	void hi()
	{
		cout<<"PARENT CLASS"<<endl;
	}
};
class B:public A{
	public:
	void hello()
	{
		cout<<"CHILD CLASS"<<endl;
	}
};
int main()
{
	B b;
	b.hi();
	b.hello();
}