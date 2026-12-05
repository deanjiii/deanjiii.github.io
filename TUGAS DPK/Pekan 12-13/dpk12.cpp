#include <iostream>
using namespace std;

inline int cube(int x) { 
    // returns cube of x:
    return x*x*x;
}

int main() { 
    // tests the cube() function:
    cout << cube(4) << endl;
    int x, y;
    cin >> x;
    y = cube(2*x-3);
}