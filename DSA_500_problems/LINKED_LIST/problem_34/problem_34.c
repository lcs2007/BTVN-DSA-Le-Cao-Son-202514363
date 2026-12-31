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

Nut *docDanhSach(int n) {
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

void loaiTrung(Nut **dau, int n) {
    unsigned sucChua = 2u * n + 1;
    Nut **bang = calloc(sucChua, sizeof *bang);
    if (!bang) {
        xoaDanhSach(dau);
        exit(EXIT_FAILURE);
    }
    Nut **viTri = dau;
    while (*viTri) {
        Nut *nut = *viTri;
        unsigned i = (unsigned)nut->giaTri * 2654435761u % sucChua;
        while (bang[i] && bang[i]->giaTri != nut->giaTri)
            i = (i + 1) % sucChua;
        if (bang[i]) {
            *viTri = nut->tiep;
            free(nut);
        } else {
            bang[i] = nut;
            viTri = &nut->tiep;
        }
    }
    free(bang);
}

int main(void) {
    int n = docSo(0, GIOI_HAN);
    Nut *dau = docDanhSach(n);
    loaiTrung(&dau, n);
    inDanhSach(dau);
    xoaDanhSach(&dau);
    return 0;
}
