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

int doSau[2 * GIOI_HAN + 1], giaTri[2 * GIOI_HAN + 1];
int trai = GIOI_HAN, phai = GIOI_HAN;

void ghiNhan(Nut *goc, int cot, int muc) {
    if (!goc) return;
    if (muc >= doSau[cot]) {
        doSau[cot] = muc;
        giaTri[cot] = goc->khoa;
    }
    if (cot < trai) trai = cot;
    if (cot > phai) phai = cot;
    ghiNhan(goc->trai, cot - 1, muc + 1);
    ghiNhan(goc->phai, cot + 1, muc + 1);
}

int main(void) {
    int soNut = 0;
    Nut *goc = docCay(&soNut);
    ghiNhan(goc, GIOI_HAN, 1);
    printf("Nhin tu duoi:");
    for (int i = trai; i <= phai; i++) {
        if (doSau[i] > 0) printf(" %d", giaTri[i]);
    }
    printf("\n");
    giaiPhong(goc);
    return 0;
}
