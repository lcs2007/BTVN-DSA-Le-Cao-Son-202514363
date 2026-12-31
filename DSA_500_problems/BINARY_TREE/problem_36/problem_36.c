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

void inCay(Nut *goc) {
    if (!goc) {
        printf(" #");
        return;
    }
    printf(" %d", goc->khoa);
    inCay(goc->trai);
    inCay(goc->phai);
}

void daySoKhong(Nut *goc) {
    if (!goc) return;
    daySoKhong(goc->trai);
    daySoKhong(goc->phai);

    while (goc->khoa == 0) {
        Nut *con = goc->trai;
        if (!con || con->khoa == 0) con = goc->phai;
        if (!con || con->khoa == 0) break;
        goc->khoa = con->khoa;
        con->khoa = 0;
        goc = con;
    }
}

int main(void) {
    int soNut = 0;
    Nut *goc = docCay(&soNut);
    daySoKhong(goc);
    printf("Tien tu:");
    inCay(goc);
    printf("\n");
    giaiPhong(goc);
    return 0;
}
