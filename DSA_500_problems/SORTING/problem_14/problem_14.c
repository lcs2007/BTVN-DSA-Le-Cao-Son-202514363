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
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    int m, dem = 0;
    if (scanf("%d", &m) != 1 || m < 0 || m > MAX) return 1;
    static int daIn[MAX];
    qsort(a, n, sizeof *a, soSanh);
    while (m--) {
        int x, t = 0, p = n;
        if (scanf("%d", &x) != 1) return 1;
        while (t < p) {
            int giua = (t + p) / 2;
            if (a[giua] < x) t = giua + 1;
            else p = giua;
        }
        while (t < n && a[t] == x && !daIn[t]) {
            printf("%s%d", dem++ ? " " : "", x);
            daIn[t++] = 1;
        }
    }
    for (int i = 0; i < n; i++)
        if (!daIn[i]) printf("%s%d", dem++ ? " " : "", a[i]);
    puts("");
    return 0;
}
