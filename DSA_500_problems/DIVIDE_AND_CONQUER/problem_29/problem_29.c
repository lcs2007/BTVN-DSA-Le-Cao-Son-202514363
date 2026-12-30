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

void doiCho(int i, int j) {
    int tam = a[i];
    a[i] = a[j];
    a[j] = tam;
}

void sapXepNhanh(int trai, int phai) {
    while (trai < phai) {
        int chot = a[trai + (phai - trai) / 2];
        int nho = trai, i = trai, lon = phai;
        while (i <= lon) {
            if (a[i] < chot) {
                doiCho(i, nho);
                i++;
                nho++;
            } else if (a[i] > chot) {
                doiCho(i, lon);
                lon--;
            } else {
                i++;
            }
        }
        if (nho - trai < phai - lon) {
            sapXepNhanh(trai, nho - 1);
            trai = lon + 1;
        } else {
            sapXepNhanh(lon + 1, phai);
            phai = nho - 1;
        }
    }
}

int main(void) {
    int n = docMang();
    sapXepNhanh(0, n - 1);
    printf("Ket qua:");
    for (int i = 0; i < n; i++) printf(" %d", a[i]);
    printf("\n");
    return 0;
}
