#include <stdio.h>
#include <stdlib.h>

typedef struct Nut {
    int giaTri;
    struct Nut *tiep;
} Nut;

void inVaHuy(Nut *dau) {
    while (dau) {
        Nut *tam = dau;
        printf("%d -> ", dau->giaTri);
        dau = dau->tiep;
        free(tam);
    }
    puts("NULL");
}

Nut *tachNuaSau(Nut *dau) {
    if (!dau) return NULL;
    Nut *cham = dau, *nhanh = dau->tiep;
    while (nhanh && nhanh->tiep) {
        cham = cham->tiep;
        nhanh = nhanh->tiep->tiep;
    }
    Nut *sau = cham->tiep;
    cham->tiep = NULL;
    return sau;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0 || n > 100000) return 1;

    Nut gia = {0, NULL}, *cuoi = &gia;
    for (int i = 0; i < n; i++) {
        int x;
        if (scanf("%d", &x) != 1) return 1;
        Nut *moi = malloc(sizeof *moi);
        if (!moi) return 1;
        *moi = (Nut){x, NULL};
        cuoi->tiep = moi;
        cuoi = moi;
    }
    Nut *sau = tachNuaSau(gia.tiep);
    inVaHuy(gia.tiep);
    inVaHuy(sau);
    return 0;
}
