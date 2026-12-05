#include <stdio.h>

int main () {
    int X;
    int A;
    int Y;
    int B;

    scanf("%d", &X);
    scanf("%d", &A);
    scanf("%d", &Y);
    scanf("%d", &B);

    printf("%d", (X * A) + (Y * B));

    return 0;
}