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

Nut hai[1001];

int giong(int a, int b) {
    if (!a || !b) return a == b;
    return cay[a].giaTri == hai[b].giaTri
        && giong(cay[a].trai, hai[b].trai)
        && giong(cay[a].phai, hai[b].phai);
}

typedef struct { int a, b; } Cap;

int kiemTra(int x, int y) {
    Cap ngan[1002];
    int dem = 0;
    ngan[dem++] = (Cap){x, y};
    while (dem) {
        Cap c = ngan[--dem];
        int a = c.a, b = c.b;
        if (!a || !b) {
            if (a != b) return 0;
            continue;
        }
        if (cay[a].giaTri != hai[b].giaTri) return 0;
        ngan[dem++] = (Cap){cay[a].trai, hai[b].trai};
        ngan[dem++] = (Cap){cay[a].phai, hai[b].phai};
    }
    return 1;
}

int main(void) {
    int goc = docCay(cay);
    int gocHai = docCay(hai);
    puts(giong(goc, gocHai) ? "YES" : "NO");
    puts(kiemTra(goc, gocHai) ? "YES" : "NO");
    return 0;
}
