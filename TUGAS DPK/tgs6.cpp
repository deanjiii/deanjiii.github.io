#include <iostream>
using namespace std;

int main () {
    int m, n;

    cout << "Enter two integers: ";
    cin >> m >> n;
    cout << "The integers are " << m << " and " << n << endl;
    cout << "Their sum is " << (m + n) << endl;
    cout << "Their difference is " << (m - n) << endl;
    cout << "Their product is " << (m * n) << endl;
    cout << "Their quotient is " << (m / n) << endl;
    cout << "Their remainder is " << (m % n) << endl;
    
    return 0;
}