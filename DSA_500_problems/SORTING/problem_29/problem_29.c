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

typedef struct {
    int viTri, cuoi;
} PhanTu;

int a[100000], soLuong;
PhanTu dong[1000];

int uuTien(PhanTu x, PhanTu y) {
    return a[x.viTri] < a[y.viTri];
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
    int m = docSo(1, 1000);
    int n = docSo(0, 100000 / m);
    for (int i = 0; i < m; i++) {
        int dau = i * n;
        for (int j = 0; j < n; j++) a[dau + j] = docSo(INT_MIN, INT_MAX);
        if (n) them((PhanTu){dau, dau + n});
    }
    printf("Ket qua:");
    while (soLuong) {
        PhanTu x = layDau();
        printf(" %d", a[x.viTri]);
        x.viTri++;
        if (x.viTri < x.cuoi) them(x);
    }
    printf("\n");
    return 0;
}
