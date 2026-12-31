#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int docSo(int duoi, int tren) {
    long long x;
    if (scanf("%lld", &x) != 1 || x < duoi || x > tren) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return (int)x;
}

typedef struct {
    int tu, den, trongSo;
} Canh;

Canh canh[10000];
long long khoangCach[1000];

int main(void) {
    int n = docSo(1, 1000);
    int m = docSo(0, 10000);
    for (int i = 0; i < m; i++) {
        canh[i].tu = docSo(0, n - 1);
        canh[i].den = docSo(0, n - 1);
        canh[i].trongSo = docSo(INT_MIN, INT_MAX);
    }
    int truoc[1000], cuoi = -1;
    for (int luot = 0; luot < n; luot++) {
        cuoi = -1;
        for (int i = 0; i < m; i++) {
            Canh e = canh[i];
            long long moi = khoangCach[e.tu] + e.trongSo;
            if (moi < khoangCach[e.den]) {
                khoangCach[e.den] = moi;
                truoc[e.den] = e.tu;
                cuoi = e.den;
            }
        }
        if (cuoi == -1) {
            puts("Khong co chu trinh am");
            return 0;
        }
    }
    int dau = cuoi;
    for (int i = 0; i < n; i++) dau = truoc[dau];
    int chuTrinh[1000], dem = 0;
    int v = dau;
    do {
        chuTrinh[dem++] = v;
        v = truoc[v];
    } while (v != dau);

    printf("Chu trinh am: %d", dau);
    for (int i = dem - 1; i >= 0; i--) printf(" -> %d", chuTrinh[i]);
    printf("\n");
    return 0;
}
