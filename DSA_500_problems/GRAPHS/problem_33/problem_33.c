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
        themCung(v, u, w);
    }
}

int daDi[MAX_DINH], duong[MAX_DINH], ketQua[MAX_DINH], dai;
long long totNhat = LLONG_MIN;
int nguong;

void timDuong(int u, int muc, long long tong) {
    daDi[u] = 1;
    duong[muc] = u;
    if (muc > 0 && tong > nguong && tong > totNhat) {
        totNhat = tong;
        dai = muc + 1;
        for (int i = 0; i < dai; i++) ketQua[i] = duong[i];
    }
    for (int i = dau[u]; i != -1; i = cung[i].tiep) {
        int v = cung[i].den;
        if (!daDi[v]) timDuong(v, muc + 1, tong + cung[i].w);
    }
    daDi[u] = 0;
}

int main(void) {
    docDoThi();
    int nguon = docSo(0, n - 1);
    nguong = docSo(INT_MIN, INT_MAX);
    timDuong(nguon, 0, 0);
    if (!dai) puts("Khong co duong di");
    else {
        printf("Chi phi: %lld\nDuong di: %d", totNhat, ketQua[0]);
        for (int i = 1; i < dai; i++) printf(" -> %d", ketQua[i]);
        printf("\n");
    }
    return 0;
}
