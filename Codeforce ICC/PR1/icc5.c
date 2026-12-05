#include <stdio.h>

int main () {
    int J;
    int M;
    int D;

    scanf("%d", &J);
    scanf("%d", &M);
    scanf("%d", &D);
    printf("%d", (J * 3600) + (M * 60) + D);

    return 0 ;
}