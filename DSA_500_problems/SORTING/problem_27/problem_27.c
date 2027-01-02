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

void vunDong(int i, int n) {
    int x = a[i];
    while (2 * i + 1 < n) {
        int con = 2 * i + 1;
        if (con + 1 < n && a[con + 1] > a[con]) con++;
        if (a[con] <= x) break;
        a[i] = a[con];
        i = con;
    }
    a[i] = x;
}

int main(void) {
    int n = docSo(0, 100000);
    for (int i = 0; i < n; i++) a[i] = docSo(INT_MIN, INT_MAX);
    for (int i = n / 2 - 1; i >= 0; i--) vunDong(i, n);
    for (int i = n - 1; i > 0; i--) {
        int tam = a[0];
        a[0] = a[i];
        a[i] = tam;
        vunDong(0, i);
    }
    printf("Ket qua:");
    for (int i = 0; i < n; i++) printf(" %d", a[i]);
    printf("\n");
    return 0;
}
