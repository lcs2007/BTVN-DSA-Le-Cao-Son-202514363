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
    int den, tiep, w;
} Cung;

Cung cung[2 * MAX_CANH];
int dau[MAX_DINH], cuoi[MAX_DINH], soCung, n;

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
    for (int i = 0; i < n; i++) dau[i] = -1;
    for (int i = 0; i < m; i++) {
        int u = docSo(0, n - 1);
        int v = docSo(0, n - 1);
        int w = docSo(INT_MIN, INT_MAX);
        themCung(u, v, w);
    }
}

int bacVao[MAX_DINH], hang[MAX_DINH];
long long d[MAX_DINH];

int main(void) {
    docDoThi();
    int nguon = docSo(0, n - 1);
    for (int i = 0; i < soCung; i++) bacVao[cung[i].den]++;
    int doc = 0, ghi = 0;
    for (int u = 0; u < n; u++) {
        d[u] = LLONG_MAX;
        if (!bacVao[u]) hang[ghi++] = u;
    }
    d[nguon] = 0;
    while (doc < ghi) {
        int u = hang[doc++];
        for (int i = dau[u]; i != -1; i = cung[i].tiep) {
            int v = cung[i].den;
            if (d[u] != LLONG_MAX && d[u] + cung[i].w < d[v])
                d[v] = d[u] + cung[i].w;
            if (--bacVao[v] == 0) hang[ghi++] = v;
        }
    }
    if (ghi < n) puts("Khong la DAG");
    else {
        printf("Khoang cach:");
        for (int v = 0; v < n; v++) {
            if (d[v] == LLONG_MAX) printf(" INF");
            else printf(" %lld", d[v]);
        }
        printf("\n");
    }
    return 0;
}
