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

int doiXung(Nut *dau) {
    if (!dau) return 1;
    Nut *giua = cuoiNuaDau(dau);
    Nut *phai = daoDanhSach(giua->tiep);
    int dung = 1;
    for (Nut *nut = phai; nut; nut = nut->tiep) {
        if (dau->giaTri != nut->giaTri) {
            dung = 0;
            break;
        }
        dau = dau->tiep;
    }
    giua->tiep = daoDanhSach(phai);
    return dung;
}

int main(void) {
    Nut *dau = docDanhSach();
    puts(doiXung(dau) ? "Doi xung" : "Khong doi xung");
    xoaDanhSach(&dau);
    return 0;
}
