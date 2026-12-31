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
    int ma, muc, luot;
} PhanTu;

PhanTu dong[100000];
int soLuong;

int uuTien(PhanTu a, PhanTu b) {
    if (a.muc != b.muc) return a.muc > b.muc;
    return a.luot < b.luot;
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
    int q = docSo(0, 100000);
    for (int i = 0; i < q; i++) {
        int lenh = docSo(1, 3);
        if (lenh == 1) {
            int ma = docSo(INT_MIN, INT_MAX);
            int muc = docSo(INT_MIN, INT_MAX);
            them((PhanTu){ma, muc, i});
        } else if (soLuong == 0) {
            puts("Hang doi rong");
        } else {
            PhanTu x = lenh == 2 ? dong[0] : layDau();
            printf("%d %d\n", x.ma, x.muc);
        }
    }
    return 0;
}
