#include <iostream>
using namespace std;
class Complex
{
	float real;
	float imag;
	public:
	Complex(float r = 0.0, float i = 0.0) 
	{
		real = r;
		imag = i;
	}
	friend Complex operator+(Complex c1,Complex c2);
	void display() 
    {
		cout << real <<" +" << imag << "i" << endl;
	}
};
Complex operator+(Complex c1,Complex c2) 
{
	Complex temp;
	temp.real = c1.real + c2.real;
	temp. imag = c1.imag + c2.imag;
	return temp;
}
int main()
{
	Complex c1(3.5,2.5);
	Complex c2(1.6,4.1);
	Complex c3=c1+c2;
	cout<<"first complex number"<<endl;
	c1.display();
	cout<<"second complex number"<<endl;
	c2.display();
	cout<<"sum";
	c3.display();
	return 0;
}