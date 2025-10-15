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
	Complex operator+(const Complex& c) 
	{
		Complex temp;
		temp.real = real + c.real;
		temp. imag = imag + c. imag;
		return temp;
	}
	void display() 
    {
		cout << real <<" +" << imag << "i" << endl;
	}
};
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