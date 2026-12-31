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

int thuTu[MAX_DINH], thap[MAX_DINH], dem;
int laKhop[MAX_DINH], soKhop;

void duyet(int u, int canhCha) {
    thuTu[u] = thap[u] = ++dem;
    int soCon = 0;
    for (int i = dau[u]; i != -1; i = cung[i].tiep) {
        if (i / 2 == canhCha) continue;
        int v = cung[i].den;
        if (!thuTu[v]) {
            soCon++;
            duyet(v, i / 2);
            if (thap[v] < thap[u]) thap[u] = thap[v];
            if (canhCha != -1 && thap[v] >= thuTu[u]) laKhop[u] = 1;
        } else if (thuTu[v] < thap[u]) {
            thap[u] = thuTu[v];
        }
    }
    if (canhCha == -1 && soCon >= 2) laKhop[u] = 1;
    if (laKhop[u]) soKhop++;
}

int main(void) {
    docDoThi();
    int thanhPhan = 0;
    for (int u = 0; u < n; u++) {
        if (thuTu[u]) continue;
        thanhPhan++;
        duyet(u, -1);
    }
    int hopLe = n >= 3 && thanhPhan == 1 && soKhop == 0;
    puts(hopLe ? "Lien thong 2 dinh" : "Khong lien thong 2 dinh");
    printf("Dinh khop:");
    if (!soKhop) printf(" khong co");
    for (int u = 0; u < n; u++)
        if (laKhop[u]) printf(" %d", u);
    printf("\n");
    return 0;
}
