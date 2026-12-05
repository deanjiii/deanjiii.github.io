#include <iostream>
using namespace std;

long fact(int n) {
    // returns n! = n*(n-1)*(n-2)*...*(2)(1)
    if (n < 0) return 0;
    int f = 1;
    while (n > 1)
    f *= n--;
    return f;
}

long fact(int);
// returns n! = n*(n-1)*(n-2)*...*(2)(1)

int main() { 
    // tests the factorial() function:
    for (int i=-1; i < 6; i++)
    cout << " " << fact(i);
    cout << endl;
}
