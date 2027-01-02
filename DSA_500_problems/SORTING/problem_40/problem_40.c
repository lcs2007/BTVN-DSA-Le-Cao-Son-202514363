#include <stdio.h>
#include <stdlib.h>

typedef struct { int dau, cuoi; } Doan;

int soSanh(const void *x, const void *y) {
    const Doan *a = x, *b = y;
    if (a->dau != b->dau) return a->dau < b->dau ? -1 : 1;
    return (a->cuoi > b->cuoi) - (a->cuoi < b->cuoi);
}

int main(void) {
    static Doan a[100000];
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d%d", &a[i].dau, &a[i].cuoi) != 2 || a[i].dau > a[i].cuoi)
            return 1;
    qsort(a, n, sizeof *a, soSanh);
    Doan dangXet = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i].dau > dangXet.cuoi) {
            printf("%d %d\n", dangXet.dau, dangXet.cuoi);
            dangXet = a[i];
        } else if (a[i].cuoi > dangXet.cuoi) dangXet.cuoi = a[i].cuoi;
    }
    printf("%d %d\n", dangXet.dau, dangXet.cuoi);
    return 0;
}
