#include <stdio.h>
#include <stdlib.h>
#define MAX 100000

int a[MAX];

int soSanh(const void *x, const void *y) {
    int u = *(const int *)x, v = *(const int *)y;
    return (u > v) - (u < v);
}

int main(void) {
    int n, k;
    if (scanf("%d%d", &n, &k) != 2 || n < 1 || n > MAX) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    qsort(a, n, sizeof *a, soSanh);
    int t = 0, p = n - 1;
    while (t < p) {
        long long tong = (long long)a[t] + a[p];
        if (tong == k) {
            printf("%d %d\n", a[t], a[p]);
            return 0;
        }
        if (tong < k) t++;
        else p--;
    }
    puts("NONE");
    return 0;
}
