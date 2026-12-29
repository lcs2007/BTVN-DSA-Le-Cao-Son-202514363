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

void inTienTu(Nut *goc) {
    if (!goc) return;
    printf(" %d", goc->khoa);
    inTienTu(goc->trai);
    inTienTu(goc->phai);
}

int soSanh(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

Nut *dungCay(int a[], int trai, int phai) {
    if (trai > phai) return NULL;
    int giua = trai + (phai - trai) / 2;
    Nut *goc = taoNut(a[giua]);
    goc->trai = dungCay(a, trai, giua - 1);
    goc->phai = dungCay(a, giua + 1, phai);
    return goc;
}

int main(void) {
    int n = docSoLuong();
    int a[GIOI_HAN];
    for (int i = 0; i < n; i++) a[i] = docSo();
    qsort(a, n, sizeof a[0], soSanh);

    int m = 0;
    for (int i = 0; i < n; i++) {
        if (m == 0 || a[i] != a[m - 1]) a[m++] = a[i];
    }
    Nut *goc = dungCay(a, 0, m - 1);
    printf("Tien tu:");
    inTienTu(goc);
    printf("\n");
    giaiPhong(goc);
    return 0;
}
