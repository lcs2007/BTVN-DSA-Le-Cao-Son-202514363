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

int timBien(int n, int x, int boQuaBang) {
    int trai = 0, phai = n;
    while (trai < phai) {
        int giua = trai + (phai - trai) / 2;
        if (a[giua] < x || (boQuaBang && a[giua] == x))
            trai = giua + 1;
        else
            phai = giua;
    }
    return trai;
}

int main(void) {
    int n = docMang();
    int x = docSo();
    int dau = timBien(n, x, 0);
    int sau = timBien(n, x, 1);
    if (dau == sau) puts("Khong tim thay");
    else printf("Dau: %d\nCuoi: %d\n", dau, sau - 1);
    return 0;
}
