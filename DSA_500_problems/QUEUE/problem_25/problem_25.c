#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define MAX 16

typedef struct { int tap, cuoi; } TrangThai;

static int coCanh[MAX][MAX], gia[MAX][MAX];
static long long tot[1 << MAX][MAX];
static int cha[1 << MAX][MAX];
static TrangThai hang[MAX * (1 << MAX)];

int main(void) {
    int n, m, s, k;
    if (scanf("%d%d", &n, &m) != 2 || n < 1 || n > MAX || m < 0 || m > 10000)
        return 1;
    for (int i = 0; i < m; i++) {
        int u, v, w;
        if (scanf("%d%d%d", &u, &v, &w) != 3 || u < 0 || u >= n || v < 0 || v >= n)
            return 1;
        if (!coCanh[u][v] || w > gia[u][v]) gia[u][v] = gia[v][u] = w;
        coCanh[u][v] = coCanh[v][u] = 1;
    }
    if (scanf("%d%d", &s, &k) != 2 || s < 0 || s >= n) return 1;
    for (int t = 0; t < (1 << n); t++)
        for (int i = 0; i < n; i++) tot[t][i] = LLONG_MIN;

    int dau = 0, cuoi = 0;
    long long lonNhat = k;
    TrangThai dich = {0, -1};
    hang[cuoi++] = (TrangThai){1 << s, s};
    tot[1 << s][s] = 0;
    while (dau < cuoi) {
        TrangThai x = hang[dau++];
        int t = x.tap, u = x.cuoi;
        if (u != s && tot[t][u] > lonNhat) {
            lonNhat = tot[t][u];
            dich = x;
        }
        for (int v = 0; v < n; v++) {
            if (!coCanh[u][v] || (t & (1 << v))) continue;
            int moi = t | (1 << v);
            long long tien = tot[t][u] + gia[u][v];
            if (tot[moi][v] == LLONG_MIN) hang[cuoi++] = (TrangThai){moi, v};
            if (tien > tot[moi][v]) {
                tot[moi][v] = tien;
                cha[moi][v] = u;
            }
        }
    }
    if (dich.cuoi < 0) {
        puts("NONE");
        return 0;
    }
    int duong[MAX], dem = 0, t = dich.tap, u = dich.cuoi;
    while (u != s) {
        duong[dem++] = u;
        int truoc = cha[t][u];
        t ^= 1 << u;
        u = truoc;
    }
    printf("%lld\n%d", lonNhat, s);
    while (dem) printf(" %d", duong[--dem]);
    puts("");
    return 0;
}
