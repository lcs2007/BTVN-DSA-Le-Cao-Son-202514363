#include <stdio.h>
#include <limits.h>
#include <errno.h>
#include <stdlib.h>

#define GIOI_HAN 1000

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

Nut *docCay(int *soNut) {
    char tu[32];
    if (scanf("%31s", tu) != 1) exit(EXIT_FAILURE);
    if (tu[0] == '#' && tu[1] == '\0') return NULL;

    char *cuoi;
    errno = 0;
    long x = strtol(tu, &cuoi, 10);
    if (errno || *cuoi || x < INT_MIN || x > INT_MAX || *soNut >= GIOI_HAN) {
        exit(EXIT_FAILURE);
    }
    (*soNut)++;
    Nut *goc = taoNut((int)x);
    goc->trai = docCay(soNut);
    goc->phai = docCay(soNut);
    return goc;
}

Nut *thuTu[GIOI_HAN];
int khoa[GIOI_HAN], dem;

void luuTrungTu(Nut *goc) {
    if (!goc) return;
    luuTrungTu(goc->trai);
    thuTu[dem] = goc;
    khoa[dem++] = goc->khoa;
    luuTrungTu(goc->phai);
}

int soSanh(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

void inCay(Nut *goc) {
    if (!goc) {
        printf(" #");
        return;
    }
    printf(" %d", goc->khoa);
    inCay(goc->trai);
    inCay(goc->phai);
}

int main(void) {
    int n = 0;
    Nut *goc = docCay(&n);
    luuTrungTu(goc);
    qsort(khoa, n, sizeof khoa[0], soSanh);
    for (int i = 1; i < n; i++) {
        if (khoa[i] == khoa[i - 1]) {
            puts("Trung khoa");
            giaiPhong(goc);
            return 0;
        }
    }
    for (int i = 0; i < n; i++) thuTu[i]->khoa = khoa[i];
    printf("Tien tu:");
    inCay(goc);
    printf("\n");
    giaiPhong(goc);
    return 0;
}
