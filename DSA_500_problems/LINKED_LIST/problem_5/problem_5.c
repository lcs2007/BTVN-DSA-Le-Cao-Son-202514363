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

Nut *saoChep(const Nut *nguon) {
    Nut *banSao = NULL;
    Nut **cuoi = &banSao;
    while (nguon) {
        Nut *moi = taoNut(nguon->giaTri);
        *cuoi = moi;
        cuoi = &moi->tiep;
        nguon = nguon->tiep;
    }
    return banSao;
}

int main(void) {
    Nut *dau = docDanhSach();
    Nut *banSao = saoChep(dau);
    printf("Goc: ");
    inDanhSach(dau);
    xoaDanhSach(&dau);
    printf("Ban sao: ");
    inDanhSach(banSao);
    xoaDanhSach(&banSao);
    return 0;
}
