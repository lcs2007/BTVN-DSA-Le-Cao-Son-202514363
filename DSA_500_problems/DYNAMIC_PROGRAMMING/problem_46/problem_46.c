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

int a[200][200];

int main(void) {
    int n = docSo(1, 200);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            a[i][j] = docSo(INT_MIN, INT_MAX);

    long long totNhat = LLONG_MIN;
    int tren = 0, duoi = 0, trai = 0, phai = 0;
    for (int dau = 0; dau < n; dau++) {
        long long cot[200] = {0};
        for (int cuoi = dau; cuoi < n; cuoi++) {
            long long tong = 0;
            int batDau = 0;
            for (int j = 0; j < n; j++) {
                cot[j] += a[cuoi][j];
                if (tong < 0) {
                    tong = 0;
                    batDau = j;
                }
                tong += cot[j];
                if (tong > totNhat) {
                    totNhat = tong;
                    tren = dau;
                    duoi = cuoi;
                    trai = batDau;
                    phai = j;
                }
            }
        }
    }
    printf("Tong: %lld\n", totNhat);
    printf("Hai goc: (%d,%d) (%d,%d)\n", tren, trai, duoi, phai);
    return 0;
}
