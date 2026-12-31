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

int tam[GIOI_HAN];

void tron(int trai, int giua, int phai) {
    int i = trai, j = giua, k = trai;
    while (i < giua && j < phai) {
        if (a[i] <= a[j]) tam[k++] = a[i++];
        else tam[k++] = a[j++];
    }
    while (i < giua) tam[k++] = a[i++];
    while (j < phai) tam[k++] = a[j++];
    for (i = trai; i < phai; i++) a[i] = tam[i];
}

int main(void) {
    int n = docMang();
    for (int dai = 1; dai < n; dai *= 2) {
        for (int trai = 0; trai + dai < n; trai += 2 * dai) {
            int giua = trai + dai;
            int phai = giua + dai;
            if (phai > n) phai = n;
            tron(trai, giua, phai);
        }
    }
    inMang(0, n);
    return 0;
}
