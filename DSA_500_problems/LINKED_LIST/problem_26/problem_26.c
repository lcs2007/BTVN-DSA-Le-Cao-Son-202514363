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

Nut *daoDanhSach(Nut *dau) {
    Nut *truoc = NULL;
    while (dau) {
        Nut *sau = dau->tiep;
        dau->tiep = truoc;
        truoc = dau;
        dau = sau;
    }
    return truoc;
}

Nut *cuoiNuaDau(Nut *dau) {
    Nut *cham = dau, *nhanh = dau;
    while (nhanh->tiep && nhanh->tiep->tiep) {
        cham = cham->tiep;
        nhanh = nhanh->tiep->tiep;
    }
    return cham;
}

void xepHaiDau(Nut *dau) {
    if (!dau) return;
    Nut *giua = cuoiNuaDau(dau);
    Nut *phai = daoDanhSach(giua->tiep);
    giua->tiep = NULL;
    while (phai) {
        Nut *sau = phai->tiep;
        phai->tiep = dau->tiep;
        dau->tiep = phai;
        dau = phai->tiep;
        phai = sau;
    }
}

int main(void) {
    Nut *dau = docDanhSach();
    xepHaiDau(dau);
    inDanhSach(dau);
    xoaDanhSach(&dau);
    return 0;
}
