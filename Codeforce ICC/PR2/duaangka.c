#include <stdio.h>
#include <stdbool.h>

int main () {
    int A;
    int B;
    scanf("%d", &A); 
    scanf("%d", &B);

    bool perbandingan = A > B;

    if (perbandingan) {
        printf("%d", A);  
    } else {
        printf("%d", B);
    }

    return 0;
}