#include <iostream>
using namespace std;

int main() { 

    // EXAMPLE 3.12
    int n, d;
    cout << "Enter two positive integers: ";
    cin >> n >> d;
    if (d != 0)
    if (n%d == 0) cout << d << " divides " << n << endl;
    else cout << d << " does not divide " << n << endl;
    else cout << d << " does not divide " << n << endl;
    
    // EXAMPLE 3.13
    int n1, n2, n3;
    cout << "Enter three integers: ";
    cin >> n1 >> n2 >> n3;
    if (n1 < n2)
    if (n1 < n3) cout << "Their minimum is " << n1 << endl;
    else cout << "Their minimum is " << n3 << endl;
    else // n1 >= n2
    if (n2 < n3) cout << "Their minimum is " << n2 << endl;
    else cout << "Their minimum is " << n3 << endl;

    // EXAMPLE 3.14
    cout << "Pick a number from 1 to 8." << endl;
    char answer;
    cout << "Is it less than 5? (y|n): "; cin >> answer;
    if (answer == 'y') // 1 <= n <= 4
    { cout << "Is it less than 3? (y|n): "; cin >> answer;
        if (answer == 'y') // 1 <= n <= 2
        { cout << "Is it less than 2? (y|n): "; cin >> answer;
            if (answer == 'y') cout << "Your number is 1." << endl;
            else cout << "Your number is 2." << endl;
        }
        else // 3 <= n <= 4
        { cout << "Is it less than 4? (y|n): "; cin >> answer;
            if (answer == 'y') cout << "Your number is 3." << endl;
            else cout << "Your number is 4." << endl;
        }
    }
    else // 5 <= n <= 8
    { cout << "Is it less than 7? (y|n): "; cin >> answer;
        if (answer == 'y') // 5 <= n <= 6
        { cout << "Is it less than 6? (y|n): "; cin >> answer;
            if (answer == 'y') cout << "Your number is 5." << endl;
            else cout << "Your number is 6." << endl;
        }
        else // 7 <= n <= 8
        { cout << "Is it less than 8? (y|n): "; cin >> answer;
            if (answer == 'y') cout << "Your number is 7." << endl;
            else cout << "Your number is 8." << endl;
        }
    }

    // EXAMPLE 3.15
    char language;
    cout << "Engl., Fren., Ger., Ital., or Rus.? (e|f|g|i|r): ";
    cin >> language;
    if (language == 'e') cout << "Welcome to ProjectEuclid.";
    else
        if (language == 'f') cout << "Bon jour, ProjectEuclid.";
        else
            if (language == 'g') cout << "Guten tag, ProjectEuclid.";
            else
                if (language == 'i') cout << "Bon giorno, ProjectEuclid.";
                else
                    if (language == 'r') cout << "Dobre utre, ProjectEuclid.";
                    else cout << "Sorry; we don't speak your language.";

    // EXAMPLE 3.16
    int score;
    cout << "Enter your test score: "; cin >> score;
    if (score > 100) cout << "Error: that score is out of range.";
    else if (score >= 90) cout << "Your grade is an A." << endl;
    else if (score >= 80) cout << "Your grade is a B." << endl;
    else if (score >= 70) cout << "Your grade is a C." << endl;
    else if (score >= 60) cout << "Your grade is a D." << endl;
    else if (score >= 0) cout << "Your grade is an F." << endl;
    else cout << "Error: that score is out of range.";

    // EXAMPLE 3.17
    int score;
    cout << "Enter your test score: "; cin >> score;
    switch (score/10)
    { case 10:
        case 9: cout << "Your grade is an A." << endl; break;
        case 8: cout << "Your grade is a B." << endl; break;
        case 7: cout << "Your grade is a C." << endl; break;
        case 6: cout << "Your grade is a D." << endl; break;
        case 5:
        case 4:
        case 3:
        case 2:
        case 1:
        case 0: cout << "Your grade is an F." << endl; break;
        default: cout << "Error: score is out of range.\n";
    }
    cout << "Goodbye." << endl;

    // EXAMPLE 3.18
     int score;
    cout << "Enter your test score: "; cin >> score;
    switch (score/10)
    { case 10:
        case 9: cout << "Your grade is an A." << endl; // LOGICAL ERROR
        case 8: cout << "Your grade is a B." << endl; // LOGICAL ERROR
        case 7: cout << "Your grade is a C." << endl; // LOGICAL ERROR
        case 6: cout << "Your grade is a D." << endl; // LOGICAL ERROR
        case 5:
        case 4:
        case 3:
        case 2:
        case 1:
        case 0: cout << "Your grade is an F." << endl; // LOGICAL ERROR
        default: cout << "Error: score is out of range.\n";
    }
    cout << "Goodbye." << endl;

    // EXAMPLE 3.19
    int m, n;
    cout << "Enter two integers: ";
    cin >> m >> n;
    cout << ( m<n ? m : n ) << " is the minimum." << endl;
}