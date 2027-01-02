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

void in(int u) {
    static int daIn;
    printf("%s%d", daIn ? " " : "", cay[u].giaTri);
    daIn = 1;
}

int main(void) {
    int goc = docCay(cay);
    int dich, cha[1001] = {0}, ngan[1001], dem = 0;
    if (scanf("%d", &dich) != 1 || dich < 1 || dich > 1000) return 1;
    if (goc) ngan[dem++] = goc;
    while (dem) {
        int u = ngan[--dem];
        if (u == dich) break;
        int t = cay[u].trai, p = cay[u].phai;
        if (p) {
            cha[p] = u;
            ngan[dem++] = p;
        }
        if (t) {
            cha[t] = u;
            ngan[dem++] = t;
        }
    }
    if (!cha[dich]) puts("NONE");
    else {
        for (int u = cha[dich]; u; u = cha[u]) in(u);
        puts("");
    }
    return 0;
}
