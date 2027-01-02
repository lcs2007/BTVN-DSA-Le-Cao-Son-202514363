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

void duyet(int u) {
    if (!u) return;
    in(u);
    duyet(cay[u].trai);
    duyet(cay[u].phai);
}

int main(void) {
    int goc = docCay(cay);
    if (!goc) {
        puts("NULL\nNULL");
        return 0;
    }
    duyet(goc);
    puts("");
    daIn = 0;
    int ngan[2001], dem = 0;
    ngan[dem++] = goc;
    while (dem) {
        int u = ngan[--dem];
        if (u < 0) {
            in(-u);
            continue;
        }
        int t = cay[u].trai, p = cay[u].phai;
        if (p) ngan[dem++] = p;
        if (t) ngan[dem++] = t;
        ngan[dem++] = -u;
    }
    puts("");
    return 0;
}
