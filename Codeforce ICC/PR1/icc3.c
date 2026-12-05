#include <stdio.h>

int main () {
    int panjang;
    int lebar;
    scanf("%d", &panjang);
    scanf("%d", &lebar);

    int keliling = (2*panjang) + (2*lebar);
    int luas = panjang*lebar;
    printf("%d ", keliling);
    printf("%d", luas);

    return 0;
}