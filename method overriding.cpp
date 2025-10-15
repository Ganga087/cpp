#include <iostream>
using namespace std;

class A
{
public:
    int add(int a, int b)
    {
        return a * b;   // base: multiplication
    }
};

class B : public A
{
public:
    int add(int a, int b)   // same signature ? overrides base version
    {
        return a + b;   // derived: addition
    }
};

int main()
{
    B b1;
    // Calls derived class function (overrides base class)
    cout << "DERIVED CLASS FUNCTION = " << b1.add(10, 20) << endl;
    // If you want base class function explicitly:
    cout << "BASE CLASS FUNCTION= " << b1.A::add(10, 20) << endl;
}
