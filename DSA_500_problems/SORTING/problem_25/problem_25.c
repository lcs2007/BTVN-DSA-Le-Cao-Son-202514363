#include <stdio.h>
#include <stdlib.h>

typedef struct { int dau, cuoi; } Doan;

int soSanh(const void *x, const void *y) {
    const Doan *a = x, *b = y;
    if (a->cuoi != b->cuoi) return a->cuoi < b->cuoi ? -1 : 1;
    return (a->dau > b->dau) - (a->dau < b->dau);
}

int main(void) {
    static Doan a[100000];
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d%d", &a[i].dau, &a[i].cuoi) != 2 || a[i].dau >= a[i].cuoi)
            return 1;
    qsort(a, n, sizeof *a, soSanh);
    int dem = 1;
    for (int i = 1; i < n; i++)
        if (a[i].dau >= a[dem - 1].cuoi) a[dem++] = a[i];
    printf("%d\n", dem);
    for (int i = 0; i < dem; i++) printf("%d %d\n", a[i].dau, a[i].cuoi);
    return 0;
}
