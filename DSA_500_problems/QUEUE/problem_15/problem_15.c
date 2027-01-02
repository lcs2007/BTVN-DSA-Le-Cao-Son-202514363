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

int daIn;

void in(int u) {
    printf("%s%d", daIn ? " " : "", cay[u].giaTri);
    daIn = 1;
}

int main(void) {
    int goc = docCay(cay);
    int hang[1001], moc[1002], dau = 0, cuoi = 0, tang = 0;
    if (goc) hang[cuoi++] = goc;
    while (dau < cuoi) {
        moc[tang++] = dau;
        int hetTang = cuoi;
        while (dau < hetTang) {
            int u = hang[dau++];
            if (cay[u].trai) hang[cuoi++] = cay[u].trai;
            if (cay[u].phai) hang[cuoi++] = cay[u].phai;
        }
    }
    moc[tang] = cuoi;
    for (int lan = 0; lan < 2; lan++) {
        daIn = 0;
        if (!goc) printf("NULL");
        for (int k = 0; k < tang; k++) {
            int i = lan ? tang - 1 - k : k;
            int t = moc[i], p = moc[i + 1] - 1;
            while (t <= p) {
                in(hang[t]);
                if (t != p) in(hang[p]);
                t++;
                p--;
            }
        }
        puts("");
    }
    return 0;
}
