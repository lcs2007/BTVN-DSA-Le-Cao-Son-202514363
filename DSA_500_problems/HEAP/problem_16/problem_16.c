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
    int viTri, kyTu;
} PhanTu;

PhanTu dong[256];
int soLuong, tanSuat[256];

int uuTien(PhanTu a, PhanTu b) {
    return a.viTri < b.viTri;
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
    int k = docSo(0, INT_MAX);
    int c, i = 0;
    while ((c = getchar()) != '\n' && c != EOF) {}
    while ((c = getchar()) != EOF && c != '\n' && c != '\r') {
        if (++tanSuat[c] == 1) them((PhanTu){i, c});
        i++;
    }
    printf("Ket qua:");
    while (k > 0 && soLuong) {
        PhanTu x = layDau();
        if (tanSuat[x.kyTu] == 1) {
            printf(" %c", x.kyTu);
            k--;
        }
    }
    printf("\n");
    return 0;
}
