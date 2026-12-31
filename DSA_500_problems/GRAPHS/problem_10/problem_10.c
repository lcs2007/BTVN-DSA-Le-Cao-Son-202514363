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

int mau[MAX_DINH], hang[MAX_DINH];

int haiPhia(void) {
    for (int s = 0; s < n; s++) {
        if (mau[s]) continue;
        int doc = 0, ghi = 0;
        hang[ghi++] = s;
        mau[s] = 1;
        while (doc < ghi) {
            int u = hang[doc++];
            for (int i = dau[u]; i != -1; i = cung[i].tiep) {
                int v = cung[i].den;
                if (mau[v] == mau[u]) return 0;
                if (!mau[v]) {
                    mau[v] = 3 - mau[u];
                    hang[ghi++] = v;
                }
            }
        }
    }
    return 1;
}

int main(void) {
    docDoThi();
    puts(haiPhia() ? "Hai phia" : "Khong hai phia");
    return 0;
}
