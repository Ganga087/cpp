#include<iostream>
using namespace std;
class dest{
	public:
	dest()
	{
		cout<<"constructor called"<<endl;
	}
	~dest()
	{
		cout<<"destructor called"<<endl;
	}
};
int main()
{
	dest ob;
	cout<<"main class initialized"<<endl;
	return 0;
}