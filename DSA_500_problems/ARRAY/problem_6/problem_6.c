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

#define GIOI_HAN 10000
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

int truoc[GIOI_HAN];

int main(void) {
    int n = docMang();
    for (int j = 0; j < n; j++) {
        int i = j - 1;
        while (i >= 0 && a[i] != a[j]) i--;
        truoc[j] = i;
    }

    int dau = 0, doDai = 0;
    for (int i = 0; i < n; i++) {
        int nho = a[i], lon = a[i];
        for (int j = i; j < n; j++) {
            if (truoc[j] >= i) break;
            if (a[j] < nho) nho = a[j];
            if (a[j] > lon) lon = a[j];
            if ((long long)lon - nho == j - i && j - i + 1 > doDai) {
                dau = i;
                doDai = j - i + 1;
            }
        }
    }
    inMang(dau, dau + doDai);
    return 0;
}
