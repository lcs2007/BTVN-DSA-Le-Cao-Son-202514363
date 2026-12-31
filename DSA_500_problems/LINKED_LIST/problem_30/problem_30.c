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

int coChuTrinh(const Nut *dau) {
    const Nut *cham = dau, *nhanh = dau;
    while (nhanh && nhanh->tiep) {
        cham = cham->tiep;
        nhanh = nhanh->tiep->tiep;
        if (cham == nhanh) return 1;
    }
    return 0;
}

int main(void) {
    Nut *dau = docDanhSach();
    int viTri = docSo(-1, GIOI_HAN - 1);
    Nut *cuoi = NULL, *diemNoi = NULL;
    int i = 0;
    for (Nut *nut = dau; nut; nut = nut->tiep) {
        if (i == viTri) diemNoi = nut;
        cuoi = nut;
        i++;
    }
    if (viTri >= i) {
        xoaDanhSach(&dau);
        return 1;
    }
    if (cuoi) cuoi->tiep = diemNoi;
    puts(coChuTrinh(dau) ? "Co chu trinh" : "Khong co chu trinh");
    if (cuoi) cuoi->tiep = NULL;
    xoaDanhSach(&dau);
    return 0;
}
