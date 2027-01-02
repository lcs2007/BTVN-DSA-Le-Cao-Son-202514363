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

void tachXenKe(Nut *dau, Nut **a, Nut **b) {
    while (dau) {
        *a = dau;
        a = &dau->tiep;
        dau = dau->tiep;
        if (dau) {
            *b = dau;
            b = &dau->tiep;
            dau = dau->tiep;
        }
    }
    *a = NULL;
    *b = NULL;
}

int main(void) {
    Nut *dau = docDanhSach();
    Nut *a = NULL, *b = NULL;
    tachXenKe(dau, &a, &b);
    printf("A: ");
    inDanhSach(a);
    printf("B: ");
    inDanhSach(b);
    xoaDanhSach(&a);
    xoaDanhSach(&b);
    return 0;
}
