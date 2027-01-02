#include <stdio.h>
#include <stdlib.h>

typedef struct { int giaTri, trai, phai; } Nut;

int docCay(Nut cay[]) {
    int n, coCha[1001] = {0};
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000) exit(1);
    for (int i = 1; i <= n; i++) {
        int x, t, p;
        if (scanf("%d%d%d", &x, &t, &p) != 3) exit(1);
        if (i > 1 && !coCha[i]) exit(1);
        if (t && (t <= i || t > n || coCha[t]++)) exit(1);
        if (p && (p <= i || p > n || coCha[p]++)) exit(1);
        cay[i] = (Nut){x, t, p};
    }
    return n ? 1 : 0;
}

Nut cay[1001];

typedef struct Nhanh {
    int giaTri;
    struct Nhanh *trai, *phai;
} Nhanh;

Nhanh *tao(int i) {
    if (!i) return NULL;
    Nhanh *u = malloc(sizeof *u);
    if (!u) exit(1);
    u->giaTri = cay[i].giaTri;
    u->trai = tao(cay[i].trai);
    u->phai = tao(cay[i].phai);
    return u;
}

int xoa(Nhanh *u) {
    if (!u) return 0;
    int dem = 1 + xoa(u->trai) + xoa(u->phai);
    free(u);
    return dem;
}

int main(void) {
    int goc = docCay(cay);
    Nhanh *a = tao(goc), *b = tao(goc);
    printf("%d\n", xoa(a));
    Nhanh *hang[1001];
    int dau = 0, cuoi = 0;
    if (b) hang[cuoi++] = b;
    while (dau < cuoi) {
        Nhanh *u = hang[dau++];
        if (u->trai) hang[cuoi++] = u->trai;
        if (u->phai) hang[cuoi++] = u->phai;
        free(u);
    }
    printf("%d\n", dau);
    return 0;
}
