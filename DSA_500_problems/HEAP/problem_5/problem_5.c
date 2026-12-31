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

int a[100000];

int laDongCucTieu(int n) {
    for (int i = 1; i < n; i++)
        if (a[(i - 1) / 2] > a[i]) return 0;
    return 1;
}

int main(void) {
    int n = docSo(0, 100000);
    for (int i = 0; i < n; i++) a[i] = docSo(INT_MIN, INT_MAX);
    puts(laDongCucTieu(n) ? "La Min Heap" : "Khong la Min Heap");
    return 0;
}
