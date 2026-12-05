#include <iostream>
using namespace std;

int main() {
    long bbp, dtj, dti, jd, bd = 0, m = 10;

    cout << "Enter a positive integer: ";
    cin >> bbp;

    do {
        jd = bbp % m;
        bbp = bbp/10;
        m = m*10;
    }

    while (bbp > 0); {

        dti = bbp % m;
        dti = dti/m;
        jd = jd + dti;
        bbp = bbp/10;
        m = m*10;
        bd++;

    }

    
    cout << "Banyak digit: " << bd << endl;
    cout << "Jumlah digit: " << jd << endl;
}