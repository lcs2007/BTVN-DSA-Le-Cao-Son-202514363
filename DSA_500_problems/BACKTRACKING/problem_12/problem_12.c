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

int n, k, a[20], nhom[20], coNghiem;
long long tong[20], mucTieu;

void inCachChia(void) {
    for (int j = 0; j < k; j++) {
        if (j > 0) printf(" | ");
        printf("{");
        int dauTien = 1;
        for (int i = 0; i < n; i++) {
            if (nhom[i] != j) continue;
            if (!dauTien) printf(" ");
            printf("%d", a[i]);
            dauTien = 0;
        }
        printf("}");
    }
    printf("\n");
}

void chia(int i, int soNhom) {
    if (n - i < k - soNhom) return;
    if (i == n) {
        coNghiem = 1;
        inCachChia();
        return;
    }
    for (int j = 0; j <= soNhom && j < k; j++) {
        if (tong[j] + a[i] > mucTieu) continue;
        nhom[i] = j;
        tong[j] += a[i];
        chia(i + 1, soNhom + (j == soNhom));
        tong[j] -= a[i];
    }
}

int main(void) {
    n = docSo(1, 20);
    k = docSo(1, 20);
    long long tongDay = 0;
    for (int i = 0; i < n; i++) {
        a[i] = docSo(1, INT_MAX);
        tongDay += a[i];
    }
    if (k <= n && tongDay % k == 0) {
        mucTieu = tongDay / k;
        chia(0, 0);
    }
    if (!coNghiem) puts("Khong the chia");
    return 0;
}
