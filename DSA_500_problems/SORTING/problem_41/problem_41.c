#include <stdio.h>
#include <stdlib.h>
#define MAX 500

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
    int daIn = 0;
    for (int i = 0; i + 3 < n; i++) {
        if (i && a[i] == a[i - 1]) continue;
        for (int j = i + 1; j + 2 < n; j++) {
            if (j > i + 1 && a[j] == a[j - 1]) continue;
            int t = j + 1, p = n - 1;
            while (t < p) {
                long long tong = 1LL * a[i] + a[j] + a[t] + a[p];
                if (tong < k) t++;
                else if (tong > k) p--;
                else {
                    printf("%d %d %d %d\n", a[i], a[j], a[t], a[p]);
                    daIn = 1;
                    int x = a[t], y = a[p];
                    while (t < p && a[t] == x) t++;
                    while (t < p && a[p] == y) p--;
                }
            }
        }
    }
    if (!daIn) puts("NONE");
    return 0;
}
