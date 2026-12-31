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

#define GIOI_HAN 100000
int a[GIOI_HAN];

int docMang(void) {
    int n = docSo(0, GIOI_HAN);
    for (int i = 0; i < n; i++) a[i] = docSo(INT_MIN, INT_MAX);
    return n;
}

int timViTriTran(int trai, int phai, int x) {
    if (trai == phai) return trai;
    int giua = trai + (phai - trai) / 2;
    if (a[giua] < x) return timViTriTran(giua + 1, phai, x);
    return timViTriTran(trai, giua, x);
}

int main(void) {
    int n = docMang();
    int x = docSo(INT_MIN, INT_MAX);
    int i = timViTriTran(0, n, x);
    if (i < n && a[i] == x) printf("San: %d\n", x);
    else if (i > 0) printf("San: %d\n", a[i - 1]);
    else puts("San: khong co");

    if (i < n) printf("Tran: %d\n", a[i]);
    else puts("Tran: khong co");
    return 0;
}
