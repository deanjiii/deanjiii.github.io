#include <iostream>
using namespace std;

void f(int x, int& y, const int& z) { 
    x += z;
    y += z;
    cout << "x = " << x << ", y = " << y << ", z = " << z << endl;
}

void f(int, int&, const int&);

int main() { 
    // tests the f() function:
    int a = 22, b = 33, c = 44;
    cout << "a = " << a << ", b = " << b << ", c = " << c << endl;
    f(a,b,c);
    cout << "a = " << a << ", b = " << b << ", c = " << c << endl;
    f(2*a-3,b,c);
    cout << "a = " << a << ", b = " << b << ", c = " << c << endl;
}
