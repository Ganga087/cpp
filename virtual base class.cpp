#include <iostream>
using namespace std;

class A {
public:
    void display() {
        cout << "Class A (virtual base)" << endl;
    }
};


class B : virtual public A {
//	void b()
	//{
	//	cout<<"class B"<<endl;
	//}
};
class C : virtual public A {};
class D : public B, public C {};

int main() {
    D ob;
    ob.display();
    return 0;
}
