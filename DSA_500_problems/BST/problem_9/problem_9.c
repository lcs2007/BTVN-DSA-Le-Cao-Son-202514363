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

Nut *timThuK(Nut *goc, int *k, int giamDan) {
    if (!goc || *k <= 0) return NULL;
    Nut *dau = giamDan ? goc->phai : goc->trai;
    Nut *sau = giamDan ? goc->trai : goc->phai;
    Nut *ketQua = timThuK(dau, k, giamDan);
    if (ketQua) return ketQua;
    (*k)--;
    if (*k == 0) return goc;
    return timThuK(sau, k, giamDan);
}

int main(void) {
    int n = docSoLuong();
    Nut *goc = NULL;
    for (int i = 0; i < n; i++) {
        goc = chenDeQuy(goc, docSo());
    }
    int k = docSo();
    int dem = k;
    printf("Nho thu k:");
    inKhoa(timThuK(goc, &dem, 0));
    dem = k;
    printf("Lon thu k:");
    inKhoa(timThuK(goc, &dem, 1));
    giaiPhong(goc);
    return 0;
}
