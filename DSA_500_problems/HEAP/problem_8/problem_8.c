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

typedef int PhanTu;
int *dong, soLuong;

int uuTien(int a, int b) {
    return a < b;
}

void them(PhanTu x) {
    int i = soLuong++;
    while (i > 0) {
        int cha = (i - 1) / 2;
        if (!uuTien(x, dong[cha])) break;
        dong[i] = dong[cha];
        i = cha;
    }
    dong[i] = x;
}

PhanTu layDau(void) {
    PhanTu dau = dong[0];
    PhanTu cuoi = dong[--soLuong];
    int i = 0;
    while (2 * i + 1 < soLuong) {
        int con = 2 * i + 1;
        if (con + 1 < soLuong && uuTien(dong[con + 1], dong[con])) con++;
        if (!uuTien(dong[con], cuoi)) break;
        dong[i] = dong[con];
        i = con;
    }
    dong[i] = cuoi;
    return dau;
}

int main(void) {
    int n = docSo(0, 100000);
    int k = docSo(0, INT_MAX);
    int rong = k < n ? k + 1 : n;
    dong = malloc((size_t)rong * sizeof *dong);
    if (rong && !dong) return 1;
    printf("Ket qua:");
    for (int i = 0; i < n; i++) {
        if (soLuong == rong) printf(" %d", layDau());
        them(docSo(INT_MIN, INT_MAX));
    }
    while (soLuong) printf(" %d", layDau());
    printf("\n");
    free(dong);
    return 0;
}
