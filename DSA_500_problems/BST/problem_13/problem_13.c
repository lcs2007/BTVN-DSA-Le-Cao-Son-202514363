#include <stdio.h>
#include <stdlib.h>

#define GIOI_HAN 1000

int docSo(void) {
    int x;
    if (scanf("%d", &x) != 1) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return x;
}

int docSoLuong(void) {
    int n = docSo();
    if (n < 0 || n > GIOI_HAN) {
        fprintf(stderr, "So luong khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return n;
}

typedef struct Nut {
    int khoa;
    struct Nut *trai, *phai;
} Nut;

Nut *taoNut(int khoa) {
    Nut *nut = malloc(sizeof *nut);
    if (!nut) {
        perror("malloc");
        exit(EXIT_FAILURE);
    }
    nut->khoa = khoa;
    nut->trai = nut->phai = NULL;
    return nut;
}

void giaiPhong(Nut *goc) {
    if (!goc) return;
    giaiPhong(goc->trai);
    giaiPhong(goc->phai);
    free(goc);
}

Nut *chenDeQuy(Nut *goc, int x) {
    if (!goc) return taoNut(x);
    if (x < goc->khoa) {
        goc->trai = chenDeQuy(goc->trai, x);
    } else if (x > goc->khoa) {
        goc->phai = chenDeQuy(goc->phai, x);
    }
    return goc;
}

Nut *locCay(Nut *goc, int duoi, int tren) {
    if (!goc) return NULL;
    if (goc->khoa < duoi) {
        Nut *phai = goc->phai;
        giaiPhong(goc->trai);
        free(goc);
        return locCay(phai, duoi, tren);
    }
    if (goc->khoa > tren) {
        Nut *trai = goc->trai;
        giaiPhong(goc->phai);
        free(goc);
        return locCay(trai, duoi, tren);
    }
    goc->trai = locCay(goc->trai, duoi, tren);
    goc->phai = locCay(goc->phai, duoi, tren);
    return goc;
}

void inTrungTu(Nut *goc) {
    if (!goc) return;
    inTrungTu(goc->trai);
    printf(" %d", goc->khoa);
    inTrungTu(goc->phai);
}

int main(void) {
    int n = docSoLuong();
    Nut *goc = NULL;
    for (int i = 0; i < n; i++) {
        goc = chenDeQuy(goc, docSo());
    }
    int duoi = docSo();
    int tren = docSo();
    goc = locCay(goc, duoi, tren);
    printf("Con lai:");
    inTrungTu(goc);
    printf("\n");
    giaiPhong(goc);
    return 0;
}
