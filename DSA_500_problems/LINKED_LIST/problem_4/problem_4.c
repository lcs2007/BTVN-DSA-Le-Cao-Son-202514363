#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define GIOI_HAN 100000

typedef struct Nut {
    int giaTri;
    struct Nut *tiep;
} Nut;

int docSo(int duoi, int tren) {
    long long x;
    if (scanf("%lld", &x) != 1 || x < duoi || x > tren) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return (int)x;
}

void inDanhSach(const Nut *dau) {
    while (dau) {
        printf("%d -> ", dau->giaTri);
        dau = dau->tiep;
    }
    puts("NULL");
}

static Nut kho[GIOI_HAN];

int main(void) {
    int n = docSo(0, GIOI_HAN);
    for (int i = 0; i < n; i++) {
        kho[i].giaTri = docSo(INT_MIN, INT_MAX);
        kho[i].tiep = i + 1 < n ? &kho[i + 1] : NULL;
    }
    Nut *dau = n ? &kho[0] : NULL;
    inDanhSach(dau);
    return 0;
}
