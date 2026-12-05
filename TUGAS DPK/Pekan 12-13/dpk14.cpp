#include <iostream>
using namespace std;

int max(int, int);

int max(int, int, int);

int main() { 
    cout << max(99,77) << " " << max(55,66,33);
}

int max(int x, int y) { 
    // returns the maximum of the two given integers:
    return (x > y ? x : y);
}

int max(int x, int y, int z) { 
    // returns the maximum of the three given integers:
    int m = (x > y ? x : y); // m = max(x,y)
    return (z > m ? z : m);
}
