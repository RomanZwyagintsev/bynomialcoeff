#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

#define MAXN 100

long long binomial_coefficient(int n, int k) {
    int i, j;
    long long bc[MAXN + 1][MAXN + 1];

    for (i = 0; i <= n; i++) {
        bc[i][0] = 1;
    }
    for (j = 0; j <= n; j++) {
        bc[j][j] = 1;
    }

    for (i = 2; i <= n; i++) {
        for (j = 1; j < i; j++) {
            bc[i][j] = bc[i - 1][j - 1] + bc[i - 1][j];
        }
    }

    return bc[n][k];
}

int main(void) {
    int n, k;

    printf("Введите n и k (через пробел): ");
    if (scanf("%d %d", &n, &k) != 2) {
        printf("Ошибка ввода\n");
        return 1;
    }

    if (n < 0 || n > MAXN || k < 0 || k > n) {
        printf("Некорректные n или k (0 <= k <= n <= %d)\n", MAXN);
        return 1;
    }

    printf("C(%d, %d) = %lld\n", n, k, binomial_coefficient(n, k));
    return 0;
}