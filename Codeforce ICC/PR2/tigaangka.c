#include <stdio.h>

int main () {

    int A;
    int B;
    int C;
    scanf("%d", &A);
    scanf("%d", &B);
    scanf("%d", &C);

    if (A == B && B == C) {
        printf("SAMA SEMUA");
    } else {
        printf("TIDAK SAMA SEMUA");
    }

    return 0;
}