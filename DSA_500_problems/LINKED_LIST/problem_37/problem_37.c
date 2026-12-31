#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <errno.h>

#define GIOI_HAN 1000

typedef struct Nut {
    int giaTri;
    struct Nut *trai, *phai;
} Nut;

Nut kho[GIOI_HAN];
int soNut;

Nut *docCay(void) {
    char tu[32];
    if (scanf("%31s", tu) != 1) exit(EXIT_FAILURE);
    if (tu[0] == '#' && tu[1] == '\0') return NULL;
    char *cuoi;
    errno = 0;
    long x = strtol(tu, &cuoi, 10);
    if (errno || *cuoi || x < INT_MIN || x > INT_MAX || soNut == GIOI_HAN)
        exit(EXIT_FAILURE);
    Nut *goc = &kho[soNut++];
    goc->giaTri = (int)x;
    goc->trai = docCay();
    goc->phai = docCay();
    return goc;
}

void noiLa(Nut *goc, Nut **dau, Nut **cuoi) {
    if (!goc) return;
    if (!goc->trai && !goc->phai) {
        goc->trai = *cuoi;
        if (*cuoi) (*cuoi)->phai = goc;
        else *dau = goc;
        *cuoi = goc;
        return;
    }
    noiLa(goc->trai, dau, cuoi);
    noiLa(goc->phai, dau, cuoi);
}

int chieuCao(Nut *goc) {
    if (!goc) return 0;
    if (goc->trai && goc->trai->phai == goc) return 1;
    int trai = chieuCao(goc->trai);
    int phai = chieuCao(goc->phai);
    return 1 + (trai > phai ? trai : phai);
}

int main(void) {
    Nut *goc = docCay();
    Nut *dau = NULL, *cuoi = NULL;
    noiLa(goc, &dau, &cuoi);
    if (dau) {
        dau->trai = cuoi;
        cuoi->phai = dau;
    }
    printf("Chieu cao: %d\n", chieuCao(goc));
    return 0;
}
