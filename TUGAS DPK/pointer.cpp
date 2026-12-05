#include <iostream>
using namespace std;

// ==========================================
// EXAMPLE 7.1 Printing Pointer Values
// ==========================================
int main()
{
    int n = 44;
    cout << "n = " << n << endl;
    cout << "&n = " << &n << endl;
}


// ==========================================
// EXAMPLE 7.2 Using References
// ==========================================
int main()
{
    int n = 44;
    int& rn = n;
    cout << "n = " << n << ", rn = " << rn << endl;
    --n;
    cout << "n = " << n << ", rn = " << rn << endl;
    rn *= 2;
    cout << "n = " << n << ", rn = " << rn << endl;
}


// ==========================================
// EXAMPLE 7.3 References Are Not Separate Variables
// ==========================================
int main()
{
    int n = 44;
    int& rn = n;
    cout << " &n = " << &n << ", &rn = " << &rn << endl;
    int& rn2 = n;
    int& rn3 = rn;
    cout << "&rn2 = " << &rn2 << ", &rn3 = " << &rn3 << endl;
}


// ==========================================
// EXAMPLE 7.4 Using Pointer Variables
// ==========================================
int main()
{
    int n = 44;
    cout << "n = " << n << ", &n = " << &n << endl;
    int* pn = &n;
    cout << " pn = " << pn << endl;
    cout << "&pn = " << &pn << endl;
}


// ==========================================
// EXAMPLE 7.5 Dereferencing a Pointer
// ==========================================
int main()
{
    int n = 44;
    cout << "n = " << n << ", &n = " << &n << endl;
    int* pn = &n;
    cout << " pn = " << pn << endl;
    cout << "&pn = " << &pn << endl;
    cout << "*pn = " << *pn << endl;
}


// ==========================================
// EXAMPLE 7.6 Pointers to Pointers
// ==========================================
int main()
{
    int n = 44;
    cout << " n = " << n << endl;
    cout << " &n = " << &n << endl;
    int* pn = &n;
    cout << " pn = " << pn << endl;
    cout << " &pn = " << &pn << endl;
    cout << " *pn = " << *pn << endl;
    int** ppn = &pn;
    cout << " ppn = " << ppn << endl;
    cout << " &ppn = " << &ppn << endl;
    cout << " *ppn = " << *ppn << endl;
    cout << "**ppn = " << **ppn << endl;
}


// ==========================================
// EXAMPLE 7.7 Referencing Is the Opposite of Dereferencing
// ==========================================
int main()
{
    int n = 44;
    cout << " n = " << n << endl;
    cout << " &n = " << &n << endl;
    int* pn = &n;
    cout << " pn = " << pn << endl;
    cout << " &pn = " << &pn << endl;
    cout << " *pn = " << *pn << endl;
    int nn = *pn;
    cout << " nn = " << nn << endl;
    cout << " &nn = " << &nn << endl;
    int& rpn = *pn;
    cout << " rpn = " << rpn << endl;
    cout << " &rpn = " << &rpn << endl;
}


// ==========================================
// EXAMPLE 7.8 Returning a Reference
// ==========================================
int& max(int& m, int& n)
{
    return (m > n ? m : n);
}

int main()
{
    int m = 44, n = 22;
    cout << m << ", " << n << ", " << max(m,n) << endl;
    max(m,n) = 55;
    cout << m << ", " << n << ", " << max(m,n) << endl;
}


// ==========================================
// EXAMPLE 7.9 Using a Function as an Array Subscript
// ==========================================
float& component(float* v, int k)
{
    return v[k-1];
}

int main()
{
    float v[4];
    for (int k = 1; k <= 4; k++)
        component(v,k) = 1.0/k;
    for (int i = 0; i < 4; i++)
        cout << "v[" << i << "] = " << v[i] << endl;
}


// ==========================================
// EXAMPLE 7.10 Traversing an Array with a Pointer
// ==========================================
int main()
{
    const int SIZE = 3;
    short a[SIZE] = {22, 33, 44};
    cout << "a = " << a << endl;
    cout << "sizeof(short) = " << sizeof(short) << endl;
    short* end = a + SIZE;
    short sum = 0;
    for (short* p = a; p < end; p++)
    {
        sum += *p;
        cout << "\t p = " << p;
        cout << "\t *p = " << *p;
        cout << "\t sum = " << sum << endl;
    }
    cout << "end = " << end << endl;
}


// ==========================================
// EXAMPLE 7.11 Examining the Addresses of Array Elements
// ==========================================
int main()
{
    short a[] = {22, 33, 44, 55, 66};
    cout << "a = " << a << ", *a = " << *a << endl;
    for (short* p = a; p < a + 5; p++)
        cout << "p = " << p << ", *p = " << *p << endl;
}


// ==========================================
// EXAMPLE 7.12 Pattern Matching
// ==========================================
short* loc(short* a1, short* a2, int n1, int n2)
{
    short* end1 = a1 + n1;
    for (short* p1 = a1; p1 < end1; p1++)
        if (*p1 == *a2)
        {
            int j;
            for (j = 0; j < n2; j++)
                if (p1[j] != a2[j]) break;
            if (j == n2) return p1;
        }
    return 0;
}

int main()
{
    short a1[9] = {11, 11, 11, 11, 11, 22, 33, 44, 55};
    short a2[5] = {11, 11, 11, 22, 33};
    cout << "Array a1 begins at location\t" << a1 << endl;
    cout << "Array a2 begins at location\t" << a2 << endl;
    short* p = loc(a1, a2, 9, 5);
    if (p)
    {
        cout << "Array a2 found at location\t" << p << endl;
        for (int i = 0; i < 5; i++)
            cout << "\t" << &p[i] << ": " << p[i]
                 << "\t" << &a2[i] << ": " << a2[i] << endl;
    }
    else cout << "Not found.\n";
}


// ==========================================
// EXAMPLE 7.13 THE new OPERATOR
// ==========================================
float* p;
float x = 3.14159;
float* p = &x;
cout << *p;

float* q;
q = new float;
*q = 3.14159;

float* q = new float;

float* q = new float(3.14159);
cout << *q;

double* p = new double;
if (p == 0) abort();
else *p = 3.141592658979324;

float x = 3.14159;
float* p = new float(3.14159);


// ==========================================
// EXAMPLE 7.14 THE delete OPERATOR
// ==========================================
float* q = new float(3.14159);
delete q;
*q = 2.71828;

const int * p = new int;
delete p;

float x = 3.14159;
float* p = &x;
delete p;


// ==========================================
// EXAMPLE 7.15 Using Dynamic Arrays
// ==========================================
void get(double*& a, int& n)
{
    cout << "Enter number of items: ";
    cin >> n;
    a = new double[n];
    cout << "Enter " << n << " items, one per line:\n";
    for (int i = 0; i < n; i++)
    {
        cout << "\t" << i+1 << ": ";
        cin >> a[i];
    }
}

void print(double* a, int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

int main()
{
    double* a;
    int n;
    get(a,n);
    print(a,n);
    delete [] a;
    get(a,n);
    print(a,n);
}


// ==========================================
// EXAMPLE 7.16 Constant Pointers and Pointers to Constants
// ==========================================
int n = 44;
int* p = &n;
++(*p);
++p;

int* const cp = &n;
++(*cp);
++cp;

const int k = 88;
const int * pc = &k;
++(*pc);
++pc;

const int* const cpc = &k;
++(*cpc);
++cpc;


// ==========================================
// EXAMPLE 7.17 Indirect Bubble Sort
// ==========================================
void sort(float* p[], int n)
{
    float* temp;
    for (int i = 1; i < n; i++)
        for (int j = 0; j < n-i; j++)
            if (*p[j] > *p[j+1])
            {
                temp = p[j];
                p[j] = p[j+1];
                p[j+1] = temp;
            }
}


// ==========================================
// EXAMPLE 7.18 The Sum of a Function
// ==========================================
int sum(int (*)(int), int);
int square(int);
int cube(int);

int main()
{
    cout << sum(square,4) << endl;
    cout << sum(cube,4) << endl;
}

int sum(int (*pf)(int k), int n)
{
    int s = 0;
    for (int i = 1; i <= n; i++)
        s += (*pf)(i);
    return s;
}

int square(int k)
{
    return k*k;
}

int cube(int k)
{
    return k*k*k;
}