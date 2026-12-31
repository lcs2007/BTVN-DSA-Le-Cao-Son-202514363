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
    int lon = INT_MIN, tong = 0;
    for (int i = 0; i < m; i++) {
        int n = docSo(1, 100000 - tong);
        int dau = tong;
        for (int j = 0; j < n; j++) a[tong++] = docSo(INT_MIN, INT_MAX);
        them((PhanTu){dau, tong});
        if (a[dau] > lon) lon = a[dau];
    }
    int trai = a[dong[0].viTri], phai = lon;
    while (soLuong == m) {
        PhanTu x = layDau();
        int nho = a[x.viTri];
        if ((long long)lon - nho < (long long)phai - trai) {
            trai = nho;
            phai = lon;
        }
        x.viTri++;
        if (x.viTri == x.cuoi) break;
        if (a[x.viTri] > lon) lon = a[x.viTri];
        them(x);
    }
    printf("[%d, %d]\n", trai, phai);
    return 0;
}
