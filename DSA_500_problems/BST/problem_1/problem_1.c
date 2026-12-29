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

Nut *chenLap(Nut *goc, int x) {
    Nut **viTri = &goc;
    while (*viTri) {
        if (x == (*viTri)->khoa) return goc;
        if (x < (*viTri)->khoa) viTri = &(*viTri)->trai;
        else viTri = &(*viTri)->phai;
    }
    *viTri = taoNut(x);
    return goc;
}

int main(void) {
    int n = docSoLuong();
    Nut *a = NULL, *b = NULL;
    for (int i = 0; i < n; i++) {
        int x = docSo();
        a = chenDeQuy(a, x);
        b = chenLap(b, x);
    }
    printf("De quy:");
    inTienTu(a);
    printf("\nLap:");
    inTienTu(b);
    printf("\n");
    giaiPhong(a);
    giaiPhong(b);
    return 0;
}
