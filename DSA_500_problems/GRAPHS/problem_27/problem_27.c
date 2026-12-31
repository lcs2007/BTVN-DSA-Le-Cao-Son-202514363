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
    int u, v, trongSo;
} Canh;

Canh canh[MAX_CANH], cay[MAX_DINH];
int cha[MAX_DINH], kichThuoc[MAX_DINH];

int timGoc(int u) {
    if (cha[u] != u) cha[u] = timGoc(cha[u]);
    return cha[u];
}

int gop(int u, int v) {
    int a = timGoc(u), b = timGoc(v);
    if (a == b) return 0;
    if (kichThuoc[a] < kichThuoc[b]) {
        int tam = a;
        a = b;
        b = tam;
    }
    cha[b] = a;
    kichThuoc[a] += kichThuoc[b];
    return 1;
}

int soSanh(const void *x, const void *y) {
    const Canh *a = x, *b = y;
    if (a->trongSo != b->trongSo) return a->trongSo < b->trongSo ? -1 : 1;
    if (a->u != b->u) return a->u - b->u;
    return a->v - b->v;
}

int main(void) {
    int n = docSo(1, MAX_DINH);
    int m = docSo(0, MAX_CANH);
    for (int i = 0; i < n; i++) {
        cha[i] = i;
        kichThuoc[i] = 1;
    }
    for (int i = 0; i < m; i++) {
        canh[i].u = docSo(0, n - 1);
        canh[i].v = docSo(0, n - 1);
        canh[i].trongSo = docSo(INT_MIN, INT_MAX);
    }
    qsort(canh, m, sizeof canh[0], soSanh);
    int dem = 0;
    long long tong = 0;
    for (int i = 0; i < m && dem < n - 1; i++) {
        Canh e = canh[i];
        if (gop(e.u, e.v)) {
            cay[dem++] = e;
            tong += e.trongSo;
        }
    }
    if (dem < n - 1) puts("Khong co cay khung");
    else {
        printf("Tong: %lld\n", tong);
        for (int i = 0; i < dem; i++)
            printf("%d %d %d\n", cay[i].u, cay[i].v, cay[i].trongSo);
    }
    return 0;
}
