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

void inKhoa(Nut *nut) {
    if (nut) printf(" %d\n", nut->khoa);
    else puts(" khong co");
}

int tonTai(Nut *goc, int x) {
    while (goc) {
        if (goc->khoa == x) return 1;
        goc = x < goc->khoa ? goc->trai : goc->phai;
    }
    return 0;
}

Nut *toTienChung(Nut *goc, int x, int y) {
    if (!tonTai(goc, x) || !tonTai(goc, y)) return NULL;
    while (goc) {
        if (x < goc->khoa && y < goc->khoa) goc = goc->trai;
        else if (x > goc->khoa && y > goc->khoa) goc = goc->phai;
        else return goc;
    }
    return NULL;
}

int main(void) {
    int n = docSoLuong();
    Nut *goc = NULL;
    for (int i = 0; i < n; i++) {
        goc = chenDeQuy(goc, docSo());
    }
    int x = docSo();
    int y = docSo();
    printf("To tien chung thap nhat:");
    inKhoa(toTienChung(goc, x, y));
    giaiPhong(goc);
    return 0;
}
