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

void giuVaXoa(Nut *dau, int m, int n) {
    while (dau) {
        for (int i = 1; i < m && dau; i++) dau = dau->tiep;
        if (!dau) return;
        for (int i = 0; i < n && dau->tiep; i++) {
            Nut *bo = dau->tiep;
            dau->tiep = bo->tiep;
            free(bo);
        }
        dau = dau->tiep;
    }
}

int main(void) {
    Nut *dau = docDanhSach();
    int m = docSo(1, INT_MAX);
    int n = docSo(1, INT_MAX);
    giuVaXoa(dau, m, n);
    inDanhSach(dau);
    xoaDanhSach(&dau);
    return 0;
}
