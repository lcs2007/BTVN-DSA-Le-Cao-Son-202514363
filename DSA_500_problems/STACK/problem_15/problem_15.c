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
    int den, tiep;
} Cung;

Cung cung[2 * MAX_CANH];
int dau[MAX_DINH], cuoi[MAX_DINH], soCung, n;

void themCung(int u, int v) {
    int i = soCung++;
    cung[i] = (Cung){v, -1};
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
        themCung(u, v);
        themCung(v, u);
    }
}

int daTham[MAX_DINH];

void deQuy(int u) {
    daTham[u] = 1;
    printf(" %d", u);
    for (int i = dau[u]; i != -1; i = cung[i].tiep) {
        int v = cung[i].den;
        if (!daTham[v]) deQuy(v);
    }
}

void lap(int u) {
    int nganXep[MAX_DINH], dem = 0;
    daTham[u] = 1;
    printf(" %d", u);
    nganXep[dem++] = dau[u];
    while (dem > 0) {
        int i = nganXep[dem - 1];
        if (i == -1) {
            dem--;
            continue;
        }
        nganXep[dem - 1] = cung[i].tiep;
        int v = cung[i].den;
        if (!daTham[v]) {
            daTham[v] = 1;
            printf(" %d", v);
            nganXep[dem++] = dau[v];
        }
    }
}

int main(void) {
    docDoThi();
    printf("De quy:");
    for (int u = 0; u < n; u++)
        if (!daTham[u]) deQuy(u);
    for (int u = 0; u < n; u++) daTham[u] = 0;
    printf("\nLap:");
    for (int u = 0; u < n; u++)
        if (!daTham[u]) lap(u);
    printf("\n");
    return 0;
}
