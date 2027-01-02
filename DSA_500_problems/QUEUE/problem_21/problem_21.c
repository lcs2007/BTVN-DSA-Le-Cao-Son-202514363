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

int hang[MAX_DINH], daTham[MAX_DINH], dauHang, cuoiHang;

void themDinh(int u) {
    daTham[u] = 1;
    hang[cuoiHang++] = u;
}

void xuLyDinh(void) {
    int u = hang[dauHang++];
    printf(" %d", u);
    for (int i = dau[u]; i != -1; i = cung[i].tiep) {
        int v = cung[i].den;
        if (!daTham[v]) themDinh(v);
    }
}

void duyetDeQuy(void) {
    if (dauHang == cuoiHang) return;
    xuLyDinh();
    duyetDeQuy();
}

void duyet(int deQuy) {
    dauHang = cuoiHang = 0;
    for (int i = 0; i < n; i++) daTham[i] = 0;
    for (int u = 0; u < n; u++) {
        if (daTham[u]) continue;
        themDinh(u);
        if (deQuy) duyetDeQuy();
        else while (dauHang < cuoiHang) xuLyDinh();
    }
    printf("\n");
}

int main(void) {
    docDoThi();
    printf("Lap:");
    duyet(0);
    printf("De quy:");
    duyet(1);
    return 0;
}
