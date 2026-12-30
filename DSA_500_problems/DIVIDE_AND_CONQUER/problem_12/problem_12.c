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

void timHaiCucTri(int n) {
    int nhoNhat = a[0], lonNhat = a[0], i = 1;
    if (n % 2 == 0) {
        if (a[0] < a[1]) lonNhat = a[1];
        else nhoNhat = a[1];
        i = 2;
    }
    for (; i < n; i += 2) {
        int nho = a[i], lon = a[i + 1];
        if (nho > lon) {
            nho = a[i + 1];
            lon = a[i];
        }
        if (nho < nhoNhat) nhoNhat = nho;
        if (lon > lonNhat) lonNhat = lon;
    }
    printf("Nho nhat: %d\nLon nhat: %d\n", nhoNhat, lonNhat);
}

int main(void) {
    int n = docMang();
    if (n == 0) puts("Mang rong");
    else timHaiCucTri(n);
    return 0;
}
