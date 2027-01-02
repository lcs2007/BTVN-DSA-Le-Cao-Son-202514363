#include <stdio.h>
#include <stdlib.h>
#define MAX 10

int a[MAX], chon[MAX], n, k, daIn;

int soSanh(const void *x, const void *y) {
    int u = *(const int *)x, v = *(const int *)y;
    return (u > v) - (u < v);
}

void lietKe(int dau, int dem) {
    if (dem == k) {
        for (int j = 0; j < k; j++) printf("%s%d", j ? " " : "", chon[j]);
        puts("");
        daIn = 1;
        return;
    }
    for (int i = dau; i < n; i++) {
        chon[dem] = a[i];
        lietKe(i, dem + 1);
    }
}

int main(void) {
    if (scanf("%d%d", &n, &k) != 2 || n < 1 || n > MAX || k < 1 || k > MAX) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;
    qsort(a, n, sizeof *a, soSanh);
    int m = 0;
    for (int i = 0; i < n; i++)
        if (!m || a[i] != a[m - 1]) a[m++] = a[i];
    n = m;
    lietKe(0, 0);
    if (!daIn) puts("NONE");
    return 0;
}
