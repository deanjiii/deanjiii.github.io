#include <iostream>
using namespace std;

int main() { 
    // prints the quotient of two input integers:
    int n, d;
    cout << "Enter two integers: ";
    cin >> n >> d;
    if (d == 0) return 0;
    cout << n << "/" << d << " = " << n/d << endl;
}
