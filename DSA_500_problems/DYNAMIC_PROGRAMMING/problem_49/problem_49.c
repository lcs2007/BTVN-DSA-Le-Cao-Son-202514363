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
    int nguon = docSo(0, n - 1);
    for (int i = 0; i < n; i++) khoangCach[i] = LLONG_MAX;
    khoangCach[nguon] = 0;
    for (int luot = 1; luot <= n; luot++) {
        int thayDoi = 0;
        for (int i = 0; i < m; i++) {
            Canh e = canh[i];
            if (khoangCach[e.tu] == LLONG_MAX) continue;
            long long moi = khoangCach[e.tu] + e.trongSo;
            if (moi < khoangCach[e.den]) {
                khoangCach[e.den] = moi;
                thayDoi = 1;
            }
        }
        if (!thayDoi) break;
        if (luot == n) {
            puts("Co chu trinh am tu nguon");
            return 0;
        }
    }
    printf("Khoang cach:");
    for (int i = 0; i < n; i++) {
        if (khoangCach[i] == LLONG_MAX) printf(" INF");
        else printf(" %lld", khoangCach[i]);
    }
    printf("\n");
    return 0;
}
