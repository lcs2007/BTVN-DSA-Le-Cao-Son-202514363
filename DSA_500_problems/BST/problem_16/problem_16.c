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

Nut *timLienSau(Nut *goc, int x) {
    Nut *sau = NULL;
    while (goc) {
        if (goc->khoa > x) {
            sau = goc;
            goc = goc->trai;
        } else {
            goc = goc->phai;
        }
    }
    return sau;
}

int main(void) {
    int n = docSoLuong();
    int a[GIOI_HAN];
    for (int i = 0; i < n; i++) a[i] = docSo();

    Nut *goc = NULL;
    for (int i = n - 1; i >= 0; i--) {
        int x = a[i];
        Nut *sau = timLienSau(goc, x);
        a[i] = sau ? sau->khoa : -1;
        goc = chenDeQuy(goc, x);
    }
    printf("Ket qua:");
    for (int i = 0; i < n; i++) printf(" %d", a[i]);
    printf("\n");
    giaiPhong(goc);
    return 0;
}
