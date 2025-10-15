#include<iostream>
//using namespace std;
class add1
{
	public:
		int a;
		add1( int a)
		{
			this->a=a;
			std::cout<<this->a;
		}
};
int main()
{
	add1 s1(10);
	
}