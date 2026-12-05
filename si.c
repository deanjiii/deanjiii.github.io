#include <stdio.h>
#include <math.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int a, b;
        scanf("%d %d", &a, &b);

        int c[100][100];
        double M[100] = {0};

        for (int i = 0; i < a; i++) {
            for (int j = 0; j < b; j++) {
                scanf("%d", &c[i][j]);
            }
        }

        for (int i = 0; i < a; i++) {
            for (int j = 0; j < a; j++) {
                if (i == j) continue;

                double N = 0;

                for (int k = 0; k < b; k++) {
                    double O = c[i][k] - c[j][k];
                    N += O * O;
                }

                M[i] += sqrt(N);
            }
        }

        int P = 0;

        for (int i = 0; i < a; i++) {
            if (M[i] > M[P]) {
                P = i;
            }
        }

        printf("%d\n", P);
    }

    return 0;
}