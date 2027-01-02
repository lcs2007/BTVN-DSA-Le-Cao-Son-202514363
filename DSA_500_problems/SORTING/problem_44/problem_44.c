#include <stdio.h>
#include <stdlib.h>
#define MAX 100000

int a[MAX];

int soSanh(const void *x, const void *y) {
    int u = *(const int *)x, v = *(const int *)y;
    return (u > v) - (u < v);
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 3 || n > MAX) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    for (int i = 0; i < n; i++)
        if (a[i] < -1000000 || a[i] > 1000000) return 1;
    qsort(a, n, sizeof *a, soSanh);
    long long x = 1LL * a[0] * a[1] * a[n - 1];
    long long y = 1LL * a[n - 3] * a[n - 2] * a[n - 1];
    if (x >= y)
        printf("%lld\n%d %d %d\n", x, a[0], a[1], a[n - 1]);
    else
        printf("%lld\n%d %d %d\n", y, a[n - 3], a[n - 2], a[n - 1]);
    return 0;
}
