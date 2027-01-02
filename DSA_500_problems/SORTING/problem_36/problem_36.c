#include <stdio.h>

#define GIOI_HAN 100000

int main(void) {
    int n, k;
    if (scanf("%d%d", &n, &k) != 2 || n < 0 || n > GIOI_HAN) return 1;
    static int a[GIOI_HAN];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    if (k < 0 || k > n) return 1;
    static int b[GIOI_HAN];
    for (int i = 0; i < k; i++)
        if (scanf("%d", &b[i]) != 1) return 1;

    int dem = 0;
    for (int i = 0; i < n; i++)
        if (a[i] != 0) a[dem++] = a[i];
    if (dem != n - k) return 1;

    int i = dem - 1, j = k - 1, cuoi = n - 1;
    while (j >= 0) {
        if (i >= 0 && a[i] > b[j]) a[cuoi--] = a[i--];
        else a[cuoi--] = b[j--];
    }
    for (i = 0; i < n; i++) printf("%s%d", i ? " " : "", a[i]);
    puts("");
    return 0;
}
