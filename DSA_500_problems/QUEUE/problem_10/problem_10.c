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

int chieuCao(int u) {
    if (!u) return 0;
    int t = chieuCao(cay[u].trai), p = chieuCao(cay[u].phai);
    return 1 + (t > p ? t : p);
}

int main(void) {
    int goc = docCay(cay);
    printf("%d\n", chieuCao(goc));
    int hang[1001], dau = 0, cuoi = 0, tang = 0;
    if (goc) hang[cuoi++] = goc;
    while (dau < cuoi) {
        tang++;
        int hetTang = cuoi;
        while (dau < hetTang) {
            int u = hang[dau++];
            if (cay[u].trai) hang[cuoi++] = cay[u].trai;
            if (cay[u].phai) hang[cuoi++] = cay[u].phai;
        }
    }
    printf("%d\n", tang);
    return 0;
}
