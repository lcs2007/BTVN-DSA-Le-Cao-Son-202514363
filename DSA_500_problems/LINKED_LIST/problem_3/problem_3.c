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

    int q;
    if (scanf("%d", &q) != 1 || q < 0 || q > 100000) return 1;
    while (q--) {
        int lenh, i, x = 0;
        if (scanf("%d%d", &lenh, &i) != 2) return 1;
        if (lenh == 1 && scanf("%d", &x) != 1) return 1;
        if (i < 0) continue;
        Nut *truoc = &gia;
        while (truoc && i > 0) {
            truoc = truoc->tiep;
            i--;
        }
        if (!truoc) continue;
        if (lenh == 1) {
            Nut *moi = malloc(sizeof *moi);
            if (!moi) return 1;
            *moi = (Nut){x, truoc->tiep};
            truoc->tiep = moi;
        } else if (lenh == 2 && truoc->tiep) {
            Nut *xoa = truoc->tiep;
            truoc->tiep = xoa->tiep;
            free(xoa);
        }
    }
    inVaHuy(gia.tiep);
    return 0;
}
