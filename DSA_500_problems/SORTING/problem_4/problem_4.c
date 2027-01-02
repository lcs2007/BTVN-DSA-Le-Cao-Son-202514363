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

void sapXepTron(int trai, int phai) {
    if (phai - trai <= 1) return;
    int giua = trai + (phai - trai) / 2;
    sapXepTron(trai, giua);
    sapXepTron(giua, phai);
    tron(trai, giua, phai);
}

int main(void) {
    int n = docMang();
    sapXepTron(0, n);
    printf("Ket qua:");
    for (int i = 0; i < n; i++) printf(" %d", a[i]);
    printf("\n");
    return 0;
}
