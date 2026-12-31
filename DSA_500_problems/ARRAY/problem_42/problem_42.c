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

void inMang(int dau, int cuoi) {
    printf("Ket qua:");
    for (int i = dau; i < cuoi; i++) printf(" %d", a[i]);
    printf("\n");
}

int main(void) {
    int n = docMang();
    int trai = -1, phai = -1;
    for (int i = 1; i < n; i++) {
        if (a[i - 1] > a[i]) {
            if (trai == -1) trai = i - 1;
            phai = i;
        }
    }
    if (trai != -1) {
        int tam = a[trai];
        a[trai] = a[phai];
        a[phai] = tam;
    }
    for (int i = 1; i < n; i++) {
        if (a[i - 1] > a[i]) {
            puts("Khong the sap xep bang mot lan doi");
            return 0;
        }
    }
    inMang(0, n);
    return 0;
}
