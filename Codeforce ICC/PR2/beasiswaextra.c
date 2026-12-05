#include <stdio.h>

int main () {
    int N;
    int O;
    int J;
    scanf("%d", &N);
    scanf("%d", &O);
    scanf("%d", &J);

    if((O || J)  &&  N >= 80) {
        printf("LAYAK");
    } else {
        printf("TIDAK LAYAK");
    }

    return 0;
}