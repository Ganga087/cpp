#include<iostream>
using namespace std;
class A
{
	public:
		void hi(int x=10)
		{
			int y;
			y=x;
			cout<<"value of y is: "<<y<<endl;
		}
};
int main()
{
	A ob;
	ob.hi(25);
}