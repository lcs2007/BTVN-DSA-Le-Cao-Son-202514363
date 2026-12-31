#include <stdio.h>

#define GIOI_HAN 1000

typedef struct Nut {
    int khoa;
    struct Nut *trai, *phai;
} Nut;

Nut nut[GIOI_HAN];

void inCay(Nut *goc) {
    if (!goc) {
        printf(" #");
        return;
    }
    printf(" %d", goc->khoa);
    inCay(goc->trai);
    inCay(goc->phai);
}

int demNut(Nut *goc) {
    if (!goc) return 0;
    return 1 + demNut(goc->trai) + demNut(goc->phai);
}

Nut *dungCay(int n) {
    Nut *goc = NULL;
    for (int i = 0; i < n; i++) {
        int cha;
        if (scanf("%d", &cha) != 1 || cha < -1 || cha >= n || cha == i)
            return NULL;
        nut[i].khoa = i;
        if (cha == -1) {
            if (goc) return NULL;
            goc = &nut[i];
        } else if (!nut[cha].trai) {
            nut[cha].trai = &nut[i];
        } else if (!nut[cha].phai) {
            nut[cha].phai = &nut[i];
        } else {
            return NULL;
        }
    }
    if (demNut(goc) != n) return NULL;
    return goc;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0 || n > GIOI_HAN) return 1;
    Nut *goc = dungCay(n);
    if (n > 0 && !goc) {
        puts("Mang cha khong hop le");
        return 0;
    }
    printf("Tien tu:");
    inCay(goc);
    printf("\n");
    return 0;
}
