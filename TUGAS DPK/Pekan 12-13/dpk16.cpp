#include <cstdlib> // defines the exit() function
#include <iostream> // defines the cin and cout objects
using namespace std;

double reciprocal(double x);

int main() { 
    double x;
    cin >> x;
    cout << reciprocal(x);
}

double reciprocal(double x) { 
    // returns the reciprocal of x:
    if (x == 0) exit(1); // terminate the program
    return 1.0/x;
}