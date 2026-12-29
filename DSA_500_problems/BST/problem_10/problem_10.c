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

typedef struct {
    Nut *san, *tran;
} KetQua;

KetQua timDeQuy(Nut *goc, int x) {
    if (!goc) return (KetQua){NULL, NULL};
    if (goc->khoa == x) return (KetQua){goc, goc};
    if (x < goc->khoa) {
        KetQua kq = timDeQuy(goc->trai, x);
        if (!kq.tran) kq.tran = goc;
        return kq;
    }
    KetQua kq = timDeQuy(goc->phai, x);
    if (!kq.san) kq.san = goc;
    return kq;
}

KetQua timLap(Nut *goc, int x) {
    KetQua kq = {NULL, NULL};
    while (goc) {
        if (goc->khoa == x) return (KetQua){goc, goc};
        if (goc->khoa < x) {
            kq.san = goc;
            goc = goc->phai;
        } else {
            kq.tran = goc;
            goc = goc->trai;
        }
    }
    return kq;
}

void inKetQua(KetQua kq) {
    printf("San:");
    inKhoa(kq.san);
    printf("Tran:");
    inKhoa(kq.tran);
}

int main(void) {
    int n = docSoLuong();
    Nut *goc = NULL;
    for (int i = 0; i < n; i++) {
        goc = chenDeQuy(goc, docSo());
    }
    int x = docSo();
    puts("De quy");
    inKetQua(timDeQuy(goc, x));
    puts("Lap");
    inKetQua(timLap(goc, x));
    giaiPhong(goc);
    return 0;
}
