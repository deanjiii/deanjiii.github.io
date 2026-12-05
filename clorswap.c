#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    int total[T];

    for (int t = 0; t < T; t++) {
        int N, M;
        scanf("%d %d", &N, &M);

        int z = 0;

        for (int i = 1; i <= N; i++) {
            int baris = (i == 1 || i == N) ? 2 : 3;

            for (int j = 1; j <= M; j++) {
                int kolom = (j == 1 || j == M) ? 2 : 3;

                z += baris * kolom;
            }
        }

        total[t] = z;
    }
    for (int t = 0; t < T; t++) {
        printf("%d\n", total[t]);
    }

    return 0;
}