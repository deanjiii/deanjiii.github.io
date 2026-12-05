// EXAMPLE 6.1 Using Direct Access on Arrays
int main() {
    double a[3];

    a[2] = 55.55;
    a[0] = 11.11;
    a[1] = 33.33;

    cout << "a[0] = " << a[0] << endl;
    cout << "a[1] = " << a[1] << endl;
    cout << "a[2] = " << a[2] << endl;
}


// EXAMPLE 6.2 Printing a Sequence in Order
int main() {
    const int SIZE = 5;
    double a[SIZE];

    cout << "Enter " << SIZE << " numbers:\t";

    for (int i = 0; i < SIZE; i++)
        cin >> a[i];

    cout << "In reverse order: ";

    for (int i = SIZE - 1; i >= 0; i--)
        cout << "\t" << a[i];
}


// EXAMPLE 6.3 Initializing an Array
int main() {
    float a[] = { 22.2, 44.4, 66.6 };
    int size = sizeof(a) / sizeof(float);

    for (int i = 0; i < size; i++)
        cout << "\ta[" << i << "] = " << a[i] << endl;
}


// EXAMPLE 6.4 Initializing an Array with Trailing Zeros
int main() {
    float a[7] = { 22.2, 44.4, 66.6 };
    int size = sizeof(a) / sizeof(float);

    for (int i = 0; i < size; i++)
        cout << "\ta[" << i << "] = " << a[i] << endl;
}


// EXAMPLE 6.5 An Uninitialized Array
int main() {
    const int SIZE = 4;
    float a[SIZE];

    for (int i = 0; i < SIZE; i++)
        cout << "\ta[" << i << "] = " << a[i] << endl;
}


// EXAMPLE 6.6 Allowing an Array Index to Exceed its Bounds
int main() {
    const int SIZE = 4;
    float a[SIZE] = { 33.3, 44.4, 55.5, 66.6 };

    for (int i = 0; i < 7; i++)
        cout << "\ta[" << i << "] = " << a[i] << endl;
}


// EXAMPLE 6.7 Causing Side Effects
int main() {
    const int SIZE = 4;
    float a[] = { 22.2, 44.4, 66.6 };
    float x = 11.1;

    cout << "x = " << x << endl;

    a[3] = 88.8;

    cout << "x = " << x << endl;
}


// EXAMPLE 6.8 Causing Unhandled Exceptions

int main() {
    const int SIZE = 4;
    float a[] = { 22.2, 44.4, 66.6 };
    float x = 11.1;

    cout << "x = " << x << endl;

    a[3333] = 88.8;

    cout << "x = " << x << endl;
}


// EXAMPLE 6.9 Passing an Array to a Function that Returns its Sum
int sum(int[], int);

int main() {
    int a[] = { 11, 33, 55, 77 };
    int size = sizeof(a) / sizeof(int);

    cout << "sum(a,size) = " << sum(a, size) << endl;
}

int sum(int a[], int n) {
    int sum = 0;

    for (int i = 0; i < n; i++)
        sum += a[i];

    return sum;
}


// EXAMPLE 6.10 Input and Output Functions for an Array
const int MAXSIZE = 100;

void read(int[], int&);
void print(int[], int);

int main()
{
    int a[MAXSIZE] = {0}, size;

    read(a, size);

    cout << "The array has " << size << " elements: ";
    print(a, size);
}

void read(int a[], int& n)
{
    cout << "Enter integers. Terminate with 0:\n";

    n = 0;

    do
    {
        cout << "a[" << n << "]: ";
        cin >> a[n];

    } while (a[n++] != 0 && n < MAXSIZE);

    --n;
}
void print(int a[], int n) {
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
}


// EXAMPLE 6.11 Printing the Memory Location of an Array
int main()
{
    int a[] = { 22, 44, 66, 88 };

    cout << "a = " << a;
}


// EXAMPLE 6.12 The Linear Search
int index(int, int[], int);

int main() {
    int a[] = { 22, 44, 66, 88, 44, 66, 55 };

    cout << "index(44,a,7) = " << index(44, a, 7) << endl;
    cout << "index(50,a,7) = " << index(50, a, 7) << endl;
}

int index(int x, int a[], int n) {
    for (int i = 0; i < n; i++)
        if (a[i] == x)
            return i;

    return n;
}


// EXAMPLE 6.13 The Bubble Sort

void print(float[], int);
void sort(float[], int);

int main() {
    float a[] = { 55.5, 22.5, 99.9, 66.6, 44.4, 88.8, 33.3, 77.7 };

    print(a, 8);
    sort(a, 8);
    print(a, 8);
}

void sort(float a[], int n) {
    for (int i = 1; i < n; i++)
        for (int j = 0; j < n - i; j++)
            if (a[j] > a[j + 1])
                swap(a[j], a[j + 1]);
}


// EXAMPLE 6.14 The Binary Search Algorithm
int index(int, int[], int);

int main() {
    int a[] = { 22, 33, 44, 55, 66, 77, 88 };

    cout << "index(44,a,7) = " << index(44, a, 7) << endl;
    cout << "index(60,a,7) = " << index(60, a, 7) << endl;
}

int index(int x, int a[], int n) {
    int lo = 0, hi = n - 1, i;

    while (lo <= hi)
    {
        i = (lo + hi) / 2;

        if (a[i] == x)
            return i;

        if (a[i] < x)
            lo = i + 1;
        else
            hi = i - 1;
    }

    return n;
}


// EXAMPLE 6.15 Determining whether an Array is Sorted
bool isNondecreasing(int a[], int n);

int main() {
    int a[] = { 22, 44, 66, 88, 44, 66, 55 };

    cout << "isNondecreasing(a,4) = " << isNondecreasing(a, 4) << endl;
    cout << "isNondecreasing(a,7) = " << isNondecreasing(a, 7) << endl;
}

bool isNondecreasing(int a[], int n) {
    for (int i = 1; i < n; i++)
        if (a[i] < a[i - 1])
            return false;

    return true;
}


// EXAMPLE 6.16 Using the assert() Function to Enforce a Precondition
#include <cassert>
#include <iostream>
using namespace std;

int index(int x, int a[], int n);

int main() {
    int a[] = { 22, 33, 44, 55, 66, 77, 88, 60 };

    cout << "index(44,a,7) = " << index(44, a, 7) << endl;
    cout << "index(44,a,7) = " << index(44, a, 8) << endl;
    cout << "index(60,a,7) = " << index(60, a, 8) << endl;
}

bool isNondecreasing(int a[], int n);

int index(int x, int a[], int n) {
    assert(isNondecreasing(a, n));

    int lo = 0, hi = n - 1, i;

    while (lo <= hi)
    {
        i = (lo + hi) / 2;

        if (a[i] == x)
            return i;

        if (a[i] < x)
            lo = i + 1;
        else
            hi = i - 1;
    }

    return n;
}


// EXAMPLE 6.17 Enumerating the Days of the Week
int main() {
    enum Day { SUN, MON, TUE, WED, THU, FRI, SAT };

    float high[SAT + 1] = {
        88.3, 95.0, 91.2, 89.9, 91.4, 92.5, 86.7
    };

    for (int day = SUN; day <= SAT; day++)
        cout << "The high temperature for day " << day
             << " was " << high[day] << endl;
}


// EXAMPLE 6.18 The Bubble Sort Again
typedef float Sequence[];

void sort(Sequence, int);
void print(Sequence, int);

int main() {
    Sequence a = { 55.5, 22.5, 99.9, 66.6, 44.4, 88.8, 33.3, 77.7 };

    print(a, 8);
    sort(a, 8);
    print(a, 8);
}

void sort(Sequence a, int n)
{
    for (int i = n - 1; i > 0; i--)
        for (int j = 0; j < i; j++)
            if (a[j] > a[j + 1])
                swap(a[j], a[j + 1]);
}


// EXAMPLE 6.19 Reading and Printing a Two-Dimensional Array
void read(int a[][5]);
void print(const int a[][5]);

int main() {
    int a[3][5];

    read(a);
    print(a);
}

void read(int a[][5]) {
    cout << "Enter 15 integers, 5 per row:\n";

    for (int i = 0; i < 3; i++)
    {
        cout << "Row " << i << ": ";

        for (int j = 0; j < 5; j++)
            cin >> a[i][j];
    }
}

void print(const int a[][5]) {
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 5; j++)
            cout << " " << a[i][j];

        cout << endl;
    }
}


// EXAMPLE 6.20 Processing a Two-Dimensional Array of Quiz Scores
const int NUM_STUDENTS = 3;
const int NUM_QUIZZES = 5;

typedef int Score[NUM_STUDENTS][NUM_QUIZZES];

void read(Score);
void printQuizAverages(Score);
void printClassAverages(Score);

int main() {
    Score score;

    cout << "Enter " << NUM_QUIZZES << " scores for each student:\n";

    read(score);

    cout << "The quiz averages are:\n";
    printQuizAverages(score);

    cout << "The class averages are:\n";
    printClassAverages(score);
}

void read(Score score) {
    for (int s = 0; s < NUM_STUDENTS; s++)
    {
        cout << "Student " << s << ": ";

        for (int q = 0; q < NUM_QUIZZES; q++)
            cin >> score[s][q];
    }
}

void printQuizAverages(Score score) {
    for (int s = 0; s < NUM_STUDENTS; s++)
    {
        float sum = 0.0;

        for (int q = 0; q < NUM_QUIZZES; q++)
            sum += score[s][q];

        cout << "\tStudent " << s << ": "
             << sum / NUM_QUIZZES << endl;
    }
}

void printClassAverages(Score score) {
    for (int q = 0; q < NUM_QUIZZES; q++)
    {
        float sum = 0.0;

        for (int s = 0; s < NUM_STUDENTS; s++)
            sum += score[s][q];

        cout << "\tQuiz " << q << ": "
             << sum / NUM_STUDENTS << endl;
    }
}


// EXAMPLE 6.21 Processing a Three-Dimensional Array
int numZeros(int a[][4][3], int n1, int n2, int n3);

int main() {
    int a[2][4][3] = {
        {
            { 5, 0, 2 },
            { 0, 0, 9 },
            { 4, 1, 0 },
            { 7, 7, 7 }
        },
        {
            { 3, 0, 0 },
            { 8, 5, 0 },
            { 0, 0, 0 },
            { 2, 0, 9 }
        }
    };

    cout << "This array has "
         << numZeros(a, 2, 4, 3) << " zeros:\n";
}