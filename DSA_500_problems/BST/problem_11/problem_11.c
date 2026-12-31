#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

#define GIOI_HAN 1000

int docSo(void) {
    int x;
    if (scanf("%d", &x) != 1) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return x;
}

int docSoLuong(void) {
    int n = docSo();
    if (n < 0 || n > GIOI_HAN) {
        fprintf(stderr, "So luong khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return n;
}

long long chiPhi[GIOI_HAN][GIOI_HAN];
long long tong[GIOI_HAN + 1];

long long timChiPhi(int n) {
    if (n == 0) return 0;
    for (int dai = 1; dai <= n; dai++) {
        for (int i = 0; i + dai <= n; i++) {
            int j = i + dai - 1;
            long long totNhat = LLONG_MAX;
            for (int goc = i; goc <= j; goc++) {
                long long trai = goc > i ? chiPhi[i][goc - 1] : 0;
                long long phai = goc < j ? chiPhi[goc + 1][j] : 0;
                if (trai + phai < totNhat) totNhat = trai + phai;
            }
            chiPhi[i][j] = totNhat + tong[j + 1] - tong[i];
        }
    }
    return chiPhi[0][n - 1];
}

int main(void) {
    int n = docSoLuong();
    for (int i = 0; i < n; i++) {
        int tanSuat = docSo();
        if (tanSuat < 0) return 1;
        tong[i + 1] = tong[i] + tanSuat;
    }
    printf("Chi phi nho nhat: %lld\n", timChiPhi(n));
    return 0;
}
