#include <iostream>
using namespace std;

void computeCircle(double& area, double& circumference, double r) { 
    // returns the area and circumference of a circle with radius r:
    const double PI = 3.141592653589793;
    area = PI*r*r;
    circumference = 2*PI*r;
}

void computeCircle(double&, double&, double);
// returns the area and circumference of a circle with radius r;

int main() { 
    // tests the computeCircle() function:
    double r, a, c;
    cout << "Enter radius: ";
    cin >> r;
    computeCircle(a, c, r);
    cout << "area = " << a << ", circumference = " << c << endl;
}
