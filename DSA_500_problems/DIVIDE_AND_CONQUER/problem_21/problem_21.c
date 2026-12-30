#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define GIOI_HAN 100000
int a[GIOI_HAN];

int docSo(void) {
    long long x;
    if (scanf("%lld", &x) != 1 || x < INT_MIN || x > INT_MAX) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return (int)x;
}

int docMang(void) {
    int n = docSo();
    if (n < 0 || n > GIOI_HAN) {
        fprintf(stderr, "Kich thuoc khong hop le\n");
        exit(EXIT_FAILURE);
    }
    for (int i = 0; i < n; i++) a[i] = docSo();
    return n;
}

int timNoiSuy(int n, int x) {
    int trai = 0, phai = n - 1;
    while (trai <= phai && a[trai] <= x && x <= a[phai]) {
        if (a[trai] == a[phai]) return trai;
        long long khoang = (long long)a[phai] - a[trai];
        long long lech = (long long)x - a[trai];
        int viTri = trai + (int)(lech * (phai - trai) / khoang);
        if (a[viTri] == x) return viTri;
        if (a[viTri] < x) trai = viTri + 1;
        else phai = viTri - 1;
    }
    return -1;
}

int main(void) {
    int n = docMang();
    int x = docSo();
    printf("Vi tri: %d\n", timNoiSuy(n, x));
    return 0;
}
