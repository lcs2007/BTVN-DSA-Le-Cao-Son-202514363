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

int day[GIOI_HAN], dem;

void luuTrungTu(Nut *goc) {
    if (!goc) return;
    luuTrungTu(goc->trai);
    day[dem++] = goc->khoa;
    luuTrungTu(goc->phai);
}

void timCap(long long tong) {
    int trai = 0, phai = dem - 1;
    while (trai < phai) {
        long long giaTri = (long long)day[trai] + day[phai];
        if (giaTri == tong) {
            printf("(%d, %d)\n", day[trai], day[phai]);
            return;
        }
        if (giaTri < tong) trai++;
        else phai--;
    }
    puts("Khong co cap");
}

int main(void) {
    int n = docSoLuong();
    Nut *goc = NULL;
    for (int i = 0; i < n; i++) {
        goc = chenDeQuy(goc, docSo());
    }
    long long tong;
    if (scanf("%lld", &tong) != 1) {
        giaiPhong(goc);
        return 1;
    }
    luuTrungTu(goc);
    timCap(tong);
    giaiPhong(goc);
    return 0;
}
