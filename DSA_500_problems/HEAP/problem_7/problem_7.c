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
    int n = docSo(1, 100000);
    int k = docSo(1, n);
    dong = malloc((size_t)k * sizeof *dong);
    if (!dong) return 1;

    for (int i = 0; i < n; i++) {
        int x = docSo(INT_MIN, INT_MAX);
        if (soLuong < k) {
            them(x);
        } else if (x > dong[0]) {
            layDau();
            them(x);
        }
    }
    printf("Lon thu k: %d\n", dong[0]);
    free(dong);
    return 0;
}
