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

Nut *taoNut(int x) {
    Nut *nut = malloc(sizeof *nut);
    if (!nut) {
        perror("malloc");
        exit(EXIT_FAILURE);
    }
    nut->giaTri = x;
    nut->tiep = NULL;
    return nut;
}

typedef struct {
    Nut *dinh;
    int soLuong;
} NganXep;

void dayVao(NganXep *ngan, int x) {
    Nut *moi = taoNut(x);
    moi->tiep = ngan->dinh;
    ngan->dinh = moi;
    ngan->soLuong++;
}

void boDinh(NganXep *ngan) {
    if (!ngan->dinh) return;
    Nut *cu = ngan->dinh;
    ngan->dinh = cu->tiep;
    ngan->soLuong--;
    free(cu);
}

int main(void) {
    int q = docSo(0, GIOI_HAN);
    NganXep ngan = {NULL, 0};
    for (int i = 0; i < q; i++) {
        int lenh = docSo(1, 4);
        if (lenh == 1) dayVao(&ngan, docSo(INT_MIN, INT_MAX));
        else if (lenh == 4) printf("%d\n", ngan.soLuong);
        else if (!ngan.dinh) puts("Ngan xep rong");
        else {
            printf("%d\n", ngan.dinh->giaTri);
            if (lenh == 2) boDinh(&ngan);
        }
    }
    xoaDanhSach(&ngan.dinh);
    return 0;
}
