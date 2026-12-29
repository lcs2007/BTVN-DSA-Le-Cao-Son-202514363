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

Nut *timDeQuy(Nut *goc, int x, Nut **cha) {
    if (!goc || goc->khoa == x) return goc;
    *cha = goc;
    if (x < goc->khoa) return timDeQuy(goc->trai, x, cha);
    return timDeQuy(goc->phai, x, cha);
}

Nut *timLap(Nut *goc, int x, Nut **cha) {
    while (goc && goc->khoa != x) {
        *cha = goc;
        goc = x < goc->khoa ? goc->trai : goc->phai;
    }
    return goc;
}

void inViTri(Nut *nut, Nut *cha) {
    if (!nut) puts("Khong tim thay");
    else if (!cha) puts("Nut goc");
    else printf("Con %s cua %d\n", cha->trai == nut ? "trai" : "phai", cha->khoa);
}

int main(void) {
    int n = docSoLuong();
    Nut *goc = NULL;
    for (int i = 0; i < n; i++) {
        goc = chenDeQuy(goc, docSo());
    }
    int x = docSo();
    Nut *cha = NULL;
    Nut *nut = timDeQuy(goc, x, &cha);
    printf("De quy: ");
    inViTri(nut, cha);

    cha = NULL;
    nut = timLap(goc, x, &cha);
    printf("Lap: ");
    inViTri(nut, cha);
    giaiPhong(goc);
    return 0;
}
