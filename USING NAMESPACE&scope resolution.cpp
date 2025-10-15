#include <iostream>
using namespace std;

namespace A {
    int value = 10;
}

namespace B {
    int value = 20;
}

int main() {
    cout << A::value << endl; // Outputs 10
    cout << B::value << endl; // Outputs 20
    return 0;
}
