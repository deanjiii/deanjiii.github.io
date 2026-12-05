#include <iostream>
#include <iomanip>
#include <cmath>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() { 
   
    // EXAMPLE 4.3 Using a while Loop to Repeat a Computation
    double x;
    cout << "Enter a positive number: ";
    cin >> x;
    while (x > 0)
    { cout << "sqrt(" << x << ") = " << sqrt(x) << endl;
    cout << "Enter another positive number (or 0 to quit): ";
    cin >> x;
    }

    // EXAMPLE 4.4 Using a break Statement to Terminate a Loop
    int n, i=1;
    cout << "Enter a positive integer: ";
    cin >> n;
    long sum=0;
    while (true)
    { if (i > n) break; // terminates the loop immediately
    sum += i++;
    }
    cout << "The sum of the first " << n << " integers is " << sum;

    // EXAMPLE 4.5 The Fibonacci Numbers
    long bound;
    cout << "Enter a positive integer: ";
    cin >> bound;
    cout << "Fibonacci numbers < " << bound << ":\n0, 1";
    long f0=0, f1=1;
    while (true)
    { long f2 = f0 + f1;
    if (f2 > bound) break; // terminates the loop immediately
    cout << ", " << f2;
    f0 = f1;
    f1 = f2;
    }

    // EXAMPLE 4.6 Using the exit(0) Function
    long bound;
    cout << "Enter a positive integer: ";
    cin >> bound;
    cout << "Fibonacci numbers < " << bound << ":\n0, 1";
    long f0=0, f1=1;
    while (true)
    { long f2 = f0 + f1;
    if (f2 > bound) exit(0); // terminates the program immediately
    cout << ", " << f2;
    f0 = f1;
    f1 = f2;
    }

    // EXAMPLE 4.7 Aborting Infinite Loop
    long bound;
    cout << "Enter a positive integer: ";
    cin >> bound;
    cout << "Fibonacci numbers < " << bound << ":\n0, 1";
    long f0=0, f1=1;
    while (true) // ERROR: INFINITE LOOP! (Press <Ctrl>+C.)
    { long f2 = f0 + f1;
    cout << ", " << f2;
    f0 = f1;
    f1 = f2;
    }

    // EXAMPLE 4.8 Using a do..while Loop to Compute a Sum of Consecutive Integers
    int n, i=0;
    cout << "Enter a positive integer: ";
    cin >> n;
    long sum=0;
    do
    sum += i++;
    while (i <= n);
    cout << "The sum of the first " << n << " integers is " << sum;

    // EXAMPLE 4.9 The Factorial Numbers
    long bound;
    cout << "Enter a positive integer: ";
    cin >> bound;
    cout << "Factorial numbers < " << bound << ":\n1, 1";
    long f=1, i=1;
    do
    { f *= ++i;
    cout << ", " << f;
    }
    while (f < bound);

    // EXAMPLE 4.10 Using a for Loop to Compute a Sum of Consecutive Integers
    int n, i=0;
    cout << "Enter a positive integer: ";
    cin >> n;
    long sum=0;
    do
    sum += i++;
    while (i <= n);
    cout << "The sum of the first " << n << " integers is " << sum;

    // EXAMPLE 4.11 Reusing for Loop Control Variable Names
    int n;
    cout << "Enter a positive integer: ";
    cin >> n;
    long sum=0;
    for (int i=1; i < n/2; i++) // the scope of this i is this loop
        sum += i;
    for (int i=n/2; i <= n; i++) // the scope of this i is this loop
        sum += i;
    cout << "The sum of the first " << n << " integers is " << sum << endl;\

    // EXAMPLE 4.12 The Factorial Numbers Again
    long bound;
    cout << "Enter a positive integer: ";
    cin >> bound;
    cout << "Factorial numbers that are <= " << bound << ":\n1, 1";
    long f=1;
    for (int i=2; f <= bound; i++)
    { f *= i;
        cout << ", " << f;
    }

    // EXAMPLE 4.13 Using a Descending for Loop
    for (int i=10; i > 0; i--)
    cout << " " << i;

    // EXAMPLE 4.14 Using a for Loop with a Step Greater than One
    long n;
    cout << "Enter a positive integer: ";
    cin >> n;
    if (n < 2) cout << n << " is not prime." << endl;
    else if (n < 4) cout << n << " is prime." << endl;
    else if (n%2 == 0) cout << n << " = 2*" << n/2 << endl;
    else
    { for (int d=3; d <= n/2; d += 2)
        if (n%d == 0)
        { cout << n << " = " << d << "*" << n/d << endl;
            exit(0);
        }
    cout << n << " is prime." << endl;
    }

    // EXAMPLE 4.15 Using a Sentinel to Control a for Loop
    int n, max;
    cout << "Enter positive integers (0 to quit): ";
    cin >> n;
    for (max = n; n > 0; )
    { if (n > max) max = n;
        cin >> n;
    }
    cout << "max = " << max << endl;

    // EXAMPLE 4.16 Using a Loop Invariant to Prove that a for Loop is Correct
    int n, min;
    cout << "Enter positive integers (0 to quit): ";
    cin >> n;
    for (min = n; n > 0; )
    { if (n < min) min = n;
        // INVARIANT: min <= n for all n, and min equals one of the n
        cin >> n;
    }
    cout << "min = " << min << endl;

    // EXAMPLE 4.17 More than One Control Variable in a for Loop
    for (int m=95, n=11; m%n > 0; m -= 3, n++)
        cout << m << "%" << n << " = " << m%n << endl;
    
    // EXAMPLE 4.18 Nesting for Loops
    for (int x=1; x <= 12; x++)
    { for (int y=1; y <= 12; y++)
        cout << setw(4) << x*y;
    cout << endl;
    }

    // EXAMPLE 4.19 Testing a Loop Invariant
    long n;
    cout << "Enter a positive integer: ";
    cin >> n;
    int d=0; // the discrete binary logarithm of n
    double p2d=1; // = 2^d
    for (int i=n; i > 1; i /= 2, d++)
    { // INVARIANT: 2^d <= n/i < 2*2^d
        p2d=pow(2,d); // = 2^d
        cout << setw(2) << p2d << " <= " << setw(2) << n/i << " < " << setw(2) << 2*p2d << endl;
    }
    p2d=pow(2,d); // = 2^d
    cout << setw(2) << p2d << " <= " << setw(2) << n << " < " << setw(2) << 2*p2d << endl;
    cout << " The discrete binary logarithm of " << n << " is " << d << endl;
    double lgn = log(n)/log(2); // base 2 logarithm of n
    cout << "The continuous binary logarithm of " << n << " is " << lgn << endl;

    // EXAMPLE 4.20 Using a break Statement to Terminate a Loop
    int n, i=1;
    cout << "Enter a positive integer: ";
    cin >> n;
    long sum=0;
    while (true)
    { if (i > n) break;
        sum += i++;
    }
    cout << "The sum of the first " << n << " integers is " << sum;

    // EXAMPLE 4.21 Controlling Input with a Sentinel
    int n, count=0, sum=0;
    cout << "Enter positive integers (0 to quit):" << endl;
    for (;;) // "forever"
    { cout << "\t" << count + 1 << ": ";
        cin >> n;
        if (n <= 0) break;
        ++count;
        sum += n;
    }
    cout << "The average of those " << count << " positive numbers is " << float(sum)/count << endl;

    // EXAMPLE 4.22 Using a break Statement with Nested Loops
    for (int x=1; x <= 12; x++)
    { for (int y=1; y <= 12; y++)
        if (y > x) break;
        else cout << setw(4) << x*y;
    cout << endl;
    }

    // EXAMPLE 4.23 Using continue and break Statements
    int n;
    for (;;)
    { cout << "Enter int: "; cin >> n;
        if (n%2 == 0) continue;
        if (n%3 == 0) break;
        cout << "\tBottom of loop.\n";
    }
    cout << "\tOutside of loop.\n";

    // EXAMPLE 4.24 Using a goto Statement to Break Out of a Nest of Loops
    const int N=5;
    for (int i=0; i<N; i++)
    { for (int j=0; j<N; j++)
        { for (int k=0; k<N; k++)
            if (i+j+k>N) goto esc;
            else cout << i+j+k << " ";
        cout << "* ";
        }
    esc: cout << "." << endl; // inside the i loop, outside the j loop
    }

    // EXAMPLE 4.25 Using a Flag to Break Out of a Nest of Loops
    const int N=5;
        bool done=false;
        for (int i=0; i<N; i++)
        { for (int j=0; j<N && !done; j++)
        { for (int k=0; k<N && !done; k++)
            if (i+j+k>N) done = true;
            else cout << i+j+k << " ";
        cout << "* ";
        }
        cout << "." << endl; // inside the i loop, outside the j loop
        done = false;

    // EXAMPLE 4.26 Generating Pseudo-Random Numbers
    // prints pseudo-random numbers:
    for (int i = 0; i < 8; i++)
        cout << rand() << endl;
    cout << "RAND_MAX = " << RAND_MAX << endl;

    // EXAMPLE 4.27 Setting the Seed Interactively
    // prints pseudo-random numbers:
    unsigned seed;
    cout << "Enter seed: ";
    cin >> seed;
    srand(seed); // initializes the seed
    for (int i = 0; i < 8; i++)
        cout << rand() << endl;

    // EXAMPLE 4.28 Setting the Seed from the System Clock
    // prints pseudo-random numbers:
    unsigned seed = time(NULL); // uses the system clock
    cout << "seed = " << seed << endl;
    srand(seed); // initializes the seed
    for (int i = 0; i < 8; i++)
        cout << rand() << endl;


    // EXAMPLE 4.29 Generating Pseudo-Random Numbers in Given Range
    // prints pseudo-random numbers:
    unsigned seed = time(NULL); // uses the system clock
    cout << "seed = " << seed << endl;
    srand(seed); // initializes the seed
    int min, max;
    cout << "Enter minimum and maximum: ";
    cin >> min >> max; // lowest and highest numbers
    int range = max - min + 1; // number of numbers in range
    for (int i = 0; i < 20; i++)
    { int r = rand()/100%range + min;
        cout << r << " ";
    }
    cout << endl;

}