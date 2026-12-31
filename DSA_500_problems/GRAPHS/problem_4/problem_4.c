#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define MAX_DINH 1000
#define MAX_CANH 10000

int docSo(int duoi, int tren) {
    long long x;
    if (scanf("%lld", &x) != 1 || x < duoi || x > tren) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return (int)x;
}

typedef struct {
    int den, tiep, trongSo;
} Cung;

Cung cung[2 * MAX_CANH];
int dau[MAX_DINH], cuoi[MAX_DINH], soCung, n;

int coTrongSo;

void themCung(int u, int v, int w) {
    int i = soCung++;
    cung[i] = (Cung){v, -1, w};
    if (dau[u] == -1) dau[u] = i;
    else cung[cuoi[u]].tiep = i;
    cuoi[u] = i;
}

void docDoThi(void) {
    n = docSo(1, MAX_DINH);
    int m = docSo(0, MAX_CANH);
    int coHuong = docSo(0, 1);
    coTrongSo = docSo(0, 1);
    for (int i = 0; i < n; i++) dau[i] = -1;
    for (int i = 0; i < m; i++) {
        int u = docSo(0, n - 1);
        int v = docSo(0, n - 1);
        int w = coTrongSo ? docSo(INT_MIN, INT_MAX) : 1;
        themCung(u, v, w);
        if (!coHuong) themCung(v, u, w);
    }
}

int main(void) {
    docDoThi();
    for (int u = 0; u < n; u++) {
        printf("%d:", u);
        for (int i = dau[u]; i != -1; i = cung[i].tiep) {
            if (coTrongSo) printf(" (%d, %d)", cung[i].den, cung[i].trongSo);
            else printf(" %d", cung[i].den);
        }
        printf("\n");
    }
    return 0;
}
