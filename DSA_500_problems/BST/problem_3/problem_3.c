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

void inTienTu(Nut *goc) {
    if (!goc) return;
    printf(" %d", goc->khoa);
    inTienTu(goc->trai);
    inTienTu(goc->phai);
}

Nut *xoa(Nut *goc, int x) {
    if (!goc) return NULL;
    if (x < goc->khoa) {
        goc->trai = xoa(goc->trai, x);
    } else if (x > goc->khoa) {
        goc->phai = xoa(goc->phai, x);
    } else if (!goc->trai || !goc->phai) {
        Nut *con = goc->trai ? goc->trai : goc->phai;
        free(goc);
        return con;
    } else {
        Nut *keTiep = goc->phai;
        while (keTiep->trai) keTiep = keTiep->trai;
        goc->khoa = keTiep->khoa;
        goc->phai = xoa(goc->phai, keTiep->khoa);
    }
    return goc;
}

int main(void) {
    int n = docSoLuong();
    Nut *goc = NULL;
    for (int i = 0; i < n; i++) {
        goc = chenDeQuy(goc, docSo());
    }
    goc = xoa(goc, docSo());
    printf("Sau khi xoa:");
    inTienTu(goc);
    printf("\n");
    giaiPhong(goc);
    return 0;
}
