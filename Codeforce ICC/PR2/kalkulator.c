#include <stdio.h>

int main () {

    int A;
    int B;
    int K;
    scanf("%d", &A);
    scanf("%d", &B);
    scanf("%d", &K);

    if (K == 1) {
        printf("%d", A + B);
    } if (K == 2) {
        printf("%d", A - B);
    } if (K == 3) {
        printf("%d", A * B); 
    }

    return 0;
}