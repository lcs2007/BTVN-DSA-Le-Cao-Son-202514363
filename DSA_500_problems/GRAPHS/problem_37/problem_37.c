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

int mau[MAX_DINH], daDung[MAX_DINH + 1];

int main(void) {
    docDoThi();
    int soMau = 0;
    for (int u = 0; u < n; u++) {
        for (int i = dau[u]; i != -1; i = cung[i].tiep) {
            int v = cung[i].den;
            if (u == v) {
                puts("Khong the to mau");
                return 0;
            }
            if (mau[v]) daDung[mau[v]] = u + 1;
        }
        int c = 1;
        while (daDung[c] == u + 1) c++;
        mau[u] = c;
        if (c > soMau) soMau = c;
    }
    printf("So mau: %d\nMau:", soMau);
    for (int i = 0; i < n; i++) printf(" %d", mau[i]);
    printf("\n");
    return 0;
}
