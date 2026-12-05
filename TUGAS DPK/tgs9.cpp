#include <iostream>
using namespace std;

int main () {
    float a = 666666; 
    float b = 1 - 1/a; 
    float c = 1/b - 1; 
    float d = 1/c + 1; 
    
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "c = " << c << endl;
    cout << "d = " << d << endl;

    return 0;
}