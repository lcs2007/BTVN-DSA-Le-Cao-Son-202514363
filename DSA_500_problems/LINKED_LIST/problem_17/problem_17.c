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
        int x = docSo(INT_MIN, INT_MAX);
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

Nut *tron(Nut *a, Nut *b) {
    Nut gia = {0, NULL};
    Nut *cuoi = &gia;
    while (a && b) {
        if (a->giaTri <= b->giaTri) {
            cuoi->tiep = a;
            a = a->tiep;
        } else {
            cuoi->tiep = b;
            b = b->tiep;
        }
        cuoi = cuoi->tiep;
    }
    cuoi->tiep = a ? a : b;
    return gia.tiep;
}

Nut *sapXepTron(Nut *dau) {
    if (!dau || !dau->tiep) return dau;
    Nut *cham = dau, *nhanh = dau->tiep;
    while (nhanh && nhanh->tiep) {
        cham = cham->tiep;
        nhanh = nhanh->tiep->tiep;
    }
    Nut *phai = cham->tiep;
    cham->tiep = NULL;
    Nut *trai = sapXepTron(dau);
    phai = sapXepTron(phai);
    return tron(trai, phai);
}

int main(void) {
    Nut *dau = docDanhSach();
    dau = sapXepTron(dau);
    inDanhSach(dau);
    xoaDanhSach(&dau);
    return 0;
}
