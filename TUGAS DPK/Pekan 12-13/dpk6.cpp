#include <iostream>
using namespace std;

bool isLeapYear(int y) { 
    // returns true iff y is a leap year:
    return y % 4 == 0 && y % 100 != 0 || y % 400 == 0;
}

bool isLeapYear(int);
// returns true iff y is a leap year;

int main() { 
    // tests the isLeapYear() function:
    int n;
    do { 
        cin >> n;
        if (isLeapYear(n)) cout << n << " is a leap year.\n";
         else cout << n << " is not a leap year.\n";
    }
    while (n > 1);
}
