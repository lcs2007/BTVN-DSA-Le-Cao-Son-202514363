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

int timDinh(int n) {
    int trai = 0, phai = n - 1;
    while (trai < phai) {
        int giua = trai + (phai - trai) / 2;
        if (a[giua] < a[giua + 1]) trai = giua + 1;
        else phai = giua;
    }
    return trai;
}

int main(void) {
    int n = docMang();
    if (n == 0) {
        puts("Mang rong");
        return 0;
    }
    int i = timDinh(n);
    printf("Vi tri: %d\nGia tri: %d\n", i, a[i]);
    return 0;
}
