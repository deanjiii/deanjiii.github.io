#include <stdio.h>

int main () {

    int C;
    scanf("%d", &C);

    if (C <= 0) {
        printf("BEKU");
    } else if (C >= 100) {
        printf("UAP");
    } else {
        printf("CAIR");
    }

    return 0;
}