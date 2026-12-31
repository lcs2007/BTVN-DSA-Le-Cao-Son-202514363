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
int dong[100000], soLuong, laMin;

int uuTien(int a, int b) {
    return laMin ? a < b : a > b;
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

void minhHoa(const int a[], int n, int cucTieu) {
    laMin = cucTieu;
    for (int i = 0; i < n; i++) them(a[i]);
    printf(laMin ? "Min Heap:" : "Max Heap:");
    for (int i = 0; i < n; i++) printf(" %d", dong[i]);
    printf("\nLay ra:");
    while (soLuong > 0) printf(" %d", layDau());
    printf("\n");
}

int main(void) {
    int n = docSo(0, 100000);
    static int a[100000];
    for (int i = 0; i < n; i++) a[i] = docSo(INT_MIN, INT_MAX);
    minhHoa(a, n, 1);
    minhHoa(a, n, 0);
    return 0;
}
