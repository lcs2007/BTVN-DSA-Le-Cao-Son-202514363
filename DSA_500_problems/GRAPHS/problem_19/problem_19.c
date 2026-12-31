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
int laCau[MAX_CANH], soCau;

void duyet(int u, int canhCha) {
    thuTu[u] = thap[u] = ++dem;
    for (int i = dau[u]; i != -1; i = cung[i].tiep) {
        if (i / 2 == canhCha) continue;
        int v = cung[i].den;
        if (!thuTu[v]) {
            duyet(v, i / 2);
            if (thap[v] < thap[u]) thap[u] = thap[v];
            if (thap[v] > thuTu[u]) {
                laCau[i / 2] = 1;
                soCau++;
            }
        } else if (thuTu[v] < thap[u]) {
            thap[u] = thuTu[v];
        }
    }
}

int main(void) {
    docDoThi();
    int thanhPhan = 0;
    for (int u = 0; u < n; u++) {
        if (thuTu[u]) continue;
        thanhPhan++;
        duyet(u, -1);
    }
    puts(thanhPhan == 1 && soCau == 0 ? "Lien thong 2 canh" : "Khong lien thong 2 canh");
    printf("Cau:");
    if (!soCau) printf(" khong co");
    for (int i = 0; i < soCung; i += 2)
        if (laCau[i / 2]) printf(" (%d, %d)", cung[i + 1].den, cung[i].den);
    printf("\n");
    return 0;
}
