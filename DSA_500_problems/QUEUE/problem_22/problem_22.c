#include <stdio.h>
#include <stdlib.h>

int main(void) {
    static int den[100001], luot[100001], hang[100001];
    int n, m;
    if (scanf("%d%d", &n, &m) != 2 || n < 1 || n > 100000 || m < 0 || m > n) return 1;
    for (int i = 1; i <= n; i++) {
        den[i] = i;
        luot[i] = -1;
    }
    for (int i = 0; i < m; i++) {
        int u, v;
        if (scanf("%d%d", &u, &v) != 2 || u < 1 || u > n || v < 1 || v > n) return 1;
        den[u] = v;
    }
    int dau = 0, cuoi = 0;
    hang[cuoi++] = 1;
    luot[1] = 0;
    while (dau < cuoi) {
        int u = hang[dau++];
        for (int k = 1; k <= 6 && u + k <= n; k++) {
            int v = den[u + k];
            if (luot[v] >= 0) continue;
            luot[v] = luot[u] + 1;
            hang[cuoi++] = v;
        }
    }
    printf("%d\n", luot[n]);
    return 0;
}
