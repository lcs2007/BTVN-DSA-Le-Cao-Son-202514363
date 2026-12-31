#include <string.h>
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
    const char *tu;
    int soLan;
} PhanTu;

char danhSach[100000][101];
PhanTu dong[100000];
int soLuong;

int soSanh(const void *a, const void *b) {
    return strcmp(a, b);
}

int uuTien(PhanTu a, PhanTu b) {
    if (a.soLan != b.soLan) return a.soLan > b.soLan;
    return strcmp(a.tu, b.tu) < 0;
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
    int k = docSo(1, INT_MAX);
    for (int i = 0; i < n; i++)
        if (scanf("%100s", danhSach[i]) != 1) return 1;

    qsort(danhSach, n, sizeof danhSach[0], soSanh);
    int i = 0;
    while (i < n) {
        int j = i + 1;
        while (j < n && strcmp(danhSach[i], danhSach[j]) == 0) j++;
        them((PhanTu){danhSach[i], j - i});
        i = j;
    }

    if (soLuong == 0) puts("Khong co tu");
    for (int hang = 0; hang < k && soLuong > 0; hang++) {
        PhanTu x = layDau();
        printf("%s: %d\n", x.tu, x.soLan);
    }
    return 0;
}
