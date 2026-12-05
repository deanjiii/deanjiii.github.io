#include <iostream>
using namespace std;

void f(int,int&);
// changes reference argument to 99:;

int main() { 
    // tests the f() function:
    int a = 22, b = 44;
    cout << "a = " << a << ", b = " << b << endl;
    f(a,b);
    cout << "a = " << a << ", b = " << b << endl;
    f(2*a-3,b);
    cout << "a = " << a << ", b = " << b << endl;
}

void f(int x, int& y) {
    // changes reference argument to 99:
    x = 88;
    y = 99;
}
