#include <stdio.h>

int main () {

    int M;
    int C;
    scanf("%d", &M);
    scanf("%d", &C);

    if (M >= 50 && !C) {
        printf("BISA");
    } else {
        printf("TIDAK BISA");
    }
    
    return 0;
}