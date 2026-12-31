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

Cung cung[3 * MAX_CANH];
int dau[MAX_DINH + 2 * MAX_CANH], cuoi[MAX_DINH + 2 * MAX_CANH], soCung;

void themCung(int u, int v) {
    int i = soCung++;
    cung[i] = (Cung){v, -1};
    if (dau[u] == -1) dau[u] = i;
    else cung[cuoi[u]].tiep = i;
    cuoi[u] = i;
}

#define SUC_CHUA (MAX_DINH + 2 * MAX_CANH)
int hang[SUC_CHUA], truoc[SUC_CHUA], buoc[SUC_CHUA];

int main(void) {
    int n = docSo(1, MAX_DINH);
    int m = docSo(0, MAX_CANH);
    int x = docSo(1, INT_MAX / 3);
    int tong = n;
    for (int i = 0; i < SUC_CHUA; i++) dau[i] = -1;
    for (int i = 0; i < m; i++) {
        int u = docSo(0, n - 1);
        int v = docSo(0, n - 1);
        int w = docSo(x, 3 * x);
        if (w % x != 0) return 1;
        for (int j = 1; j < w / x; j++) {
            themCung(u, tong);
            u = tong++;
        }
        themCung(u, v);
    }
    int nguon = docSo(0, n - 1);
    int dich = docSo(0, n - 1);
    for (int i = 0; i < tong; i++) truoc[i] = -1;
    int doc = 0, ghi = 0;
    hang[ghi++] = nguon;
    truoc[nguon] = nguon;
    while (doc < ghi) {
        int u = hang[doc++];
        if (u == dich) break;
        for (int i = dau[u]; i != -1; i = cung[i].tiep) {
            int v = cung[i].den;
            if (truoc[v] != -1) continue;
            truoc[v] = u;
            buoc[v] = buoc[u] + 1;
            hang[ghi++] = v;
        }
    }
    if (truoc[dich] == -1) {
        puts("Khong co duong di");
        return 0;
    }
    int duong[MAX_DINH], dai = 0;
    for (int v = dich; v != nguon; v = truoc[v])
        if (v < n) duong[dai++] = v;
    printf("Chi phi: %lld\nDuong di: %d", (long long)buoc[dich] * x, nguon);
    while (dai) printf(" -> %d", duong[--dai]);
    printf("\n");
    return 0;
}
