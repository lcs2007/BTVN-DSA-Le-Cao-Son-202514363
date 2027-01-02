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

Nut *docDanhSach(void) {
    int n = docSo(0, GIOI_HAN);
    Nut *dau = NULL;
    Nut **cuoi = &dau;
    for (int i = 0; i < n; i++) {
        int x = docSo(INT_MIN, INT_MAX);
        Nut *nut = taoNut(x);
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

Nut *timGiao(const Nut *a, const Nut *b) {
    Nut *giao = NULL;
    Nut **cuoi = &giao;
    while (a && b) {
        if (a->giaTri < b->giaTri) a = a->tiep;
        else if (a->giaTri > b->giaTri) b = b->tiep;
        else {
            Nut *moi = taoNut(a->giaTri);
            *cuoi = moi;
            cuoi = &moi->tiep;
            a = a->tiep;
            b = b->tiep;
        }
    }
    return giao;
}

int main(void) {
    Nut *a = docDanhSach();
    Nut *b = docDanhSach();
    Nut *giao = timGiao(a, b);
    xoaDanhSach(&a);
    xoaDanhSach(&b);
    inDanhSach(giao);
    xoaDanhSach(&giao);
    return 0;
}
