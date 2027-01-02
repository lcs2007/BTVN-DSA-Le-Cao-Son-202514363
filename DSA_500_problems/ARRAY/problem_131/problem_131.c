#include <stdio.h>
#include <limits.h>

int main(void) {
    int n, d[301];
    static long long chiPhi[301][301];
    if (scanf("%d", &n) != 1 || n < 1 || n > 300) return 1;
    for (int i = 0; i <= n; i++)
        if (scanf("%d", &d[i]) != 1 || d[i] < 1 || d[i] > 100000) return 1;

    for (int dai = 2; dai <= n; dai++) {
        for (int i = 1; i + dai - 1 <= n; i++) {
            int j = i + dai - 1;
            chiPhi[i][j] = LLONG_MAX;
            for (int k = i; k < j; k++) {
                long long gia = chiPhi[i][k] + chiPhi[k + 1][j]
                              + 1LL * d[i - 1] * d[k] * d[j];
                if (gia < chiPhi[i][j]) chiPhi[i][j] = gia;
            }
        }
    }
    printf("%lld\n", chiPhi[1][n]);
    return 0;
}
