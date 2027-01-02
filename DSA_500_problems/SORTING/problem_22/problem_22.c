#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define GIOI_HAN 100000

typedef struct Nut {
    int giaTri;
    struct Nut *tiep;
} Nut;

int docSo(int duoi, int tren) {
    long long x;
    if (scanf("%lld", &x) != 1 || x < duoi || x > tren) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return (int)x;
}

void xoaDanhSach(Nut **dau) {
    while (*dau) {
        Nut *cu = *dau;
        *dau = cu->tiep;
        free(cu);
    }
}

Nut *docDanhSach(void) {
    int n = docSo(0, GIOI_HAN);
    Nut *dau = NULL;
    Nut **cuoi = &dau;
    for (int i = 0; i < n; i++) {
        int x = docSo(0, 2);
        Nut *nut = malloc(sizeof *nut);
        if (!nut) {
            xoaDanhSach(&dau);
            exit(EXIT_FAILURE);
        }
        nut->giaTri = x;
        nut->tiep = NULL;
        *cuoi = nut;
        cuoi = &nut->tiep;
    }
    return dau;
}

void inDanhSach(const Nut *dau) {
    while (dau) {
        printf("%d -> ", dau->giaTri);
        dau = dau->tiep;
    }
    puts("NULL");
}

Nut *sapXepBaNhom(Nut *dau) {
    Nut *nhom[3] = {NULL};
    Nut *cuoi[3] = {NULL};
    while (dau) {
        int x = dau->giaTri;
        Nut *sau = dau->tiep;
        dau->tiep = NULL;
        if (cuoi[x]) cuoi[x]->tiep = dau;
        else nhom[x] = dau;
        cuoi[x] = dau;
        dau = sau;
    }
    Nut *ketQua = NULL;
    for (int i = 2; i >= 0; i--) {
        if (cuoi[i]) {
            cuoi[i]->tiep = ketQua;
            ketQua = nhom[i];
        }
    }
    return ketQua;
}

int main(void) {
    Nut *dau = docDanhSach();
    dau = sapXepBaNhom(dau);
    inDanhSach(dau);
    xoaDanhSach(&dau);
    return 0;
}
