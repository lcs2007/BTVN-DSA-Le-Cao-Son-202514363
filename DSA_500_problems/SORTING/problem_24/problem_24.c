#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char goc[51], khoa[51];
    int viTri;
} Tu;

int soChu(const void *x, const void *y) {
    return *(const char *)x - *(const char *)y;
}

int soTu(const void *x, const void *y) {
    const Tu *a = x, *b = y;
    int k = strcmp(a->khoa, b->khoa);
    return k ? k : a->viTri - b->viTri;
}

int main(void) {
    static Tu ds[10000];
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) return 1;
    for (int i = 0; i < n; i++) {
        if (scanf("%50s", ds[i].goc) != 1) return 1;
        strcpy(ds[i].khoa, ds[i].goc);
        ds[i].viTri = i;
        qsort(ds[i].khoa, strlen(ds[i].khoa), 1, soChu);
    }
    qsort(ds, n, sizeof *ds, soTu);
    for (int i = 0; i < n; i++) {
        if (i) putchar(strcmp(ds[i - 1].khoa, ds[i].khoa) ? '\n' : ' ');
        printf("%s", ds[i].goc);
    }
    puts("");
    return 0;
}
