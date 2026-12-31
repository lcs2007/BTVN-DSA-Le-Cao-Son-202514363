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

typedef struct {
    Nut *dau, *cuoi;
    int soLuong;
} HangDoi;

void them(HangDoi *hang, int x) {
    Nut *nut = malloc(sizeof *nut);
    if (!nut) {
        xoaDanhSach(&hang->dau);
        exit(EXIT_FAILURE);
    }
    nut->giaTri = x;
    nut->tiep = NULL;
    if (hang->cuoi) hang->cuoi->tiep = nut;
    else hang->dau = nut;
    hang->cuoi = nut;
    hang->soLuong++;
}

void layDau(HangDoi *hang) {
    if (!hang->dau) return;
    Nut *cu = hang->dau;
    hang->dau = cu->tiep;
    if (!hang->dau) hang->cuoi = NULL;
    free(cu);
    hang->soLuong--;
}

int main(void) {
    HangDoi hang = {NULL, NULL, 0};
    int q = docSo(0, GIOI_HAN);
    for (int i = 0; i < q; i++) {
        int lenh = docSo(1, 4);
        if (lenh == 1) {
            them(&hang, docSo(INT_MIN, INT_MAX));
        } else if (lenh == 4) {
            printf("%d\n", hang.soLuong);
        } else if (!hang.dau) {
            puts("Hang doi rong");
        } else {
            printf("%d\n", hang.dau->giaTri);
            if (lenh == 2) layDau(&hang);
        }
    }
    xoaDanhSach(&hang.dau);
    return 0;
}
