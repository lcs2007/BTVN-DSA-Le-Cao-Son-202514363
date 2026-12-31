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

void doiCho(int i, int j) {
    int tam = a[i];
    a[i] = a[j];
    a[j] = tam;
}

void vunDong(int goc, int n) {
    while (2 * goc + 1 < n) {
        int con = 2 * goc + 1;
        if (con + 1 < n && a[con + 1] > a[con]) con++;
        if (a[goc] >= a[con]) break;
        doiCho(goc, con);
        goc = con;
    }
}

void sapXep(int n) {
    for (int i = n / 2 - 1; i >= 0; i--) vunDong(i, n);
    for (int i = n - 1; i > 0; i--) {
        doiCho(0, i);
        vunDong(0, i);
    }
}

int main(void) {
    int n = docMang();
    long long k = docSo(0, INT_MAX);
    sapXep(n);
    int i = 0, j = 1, timThay = 0;
    while (j < n) {
        long long hieu = (long long)a[j] - a[i];
        if (hieu < k) {
            j++;
            continue;
        }
        if (hieu == k) {
            printf("(%d, %d)\n", a[i], a[j]);
            timThay = 1;
        }
        int giaTri = a[i];
        while (i < n && a[i] == giaTri) i++;
        if (i >= j) j = i + 1;
    }
    if (!timThay) puts("Khong co cap");
    return 0;
}
