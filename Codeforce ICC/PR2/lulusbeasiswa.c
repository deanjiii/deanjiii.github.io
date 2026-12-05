#include <stdio.h>

int main () {

    int N;
    int K;
    scanf("%d", &N);
    scanf("%d", &K);

    if (N >= 90 || K == 1) {
        printf("LULUS");
    } else {
        printf("GAGAL");
    }

    return 0;
    
}