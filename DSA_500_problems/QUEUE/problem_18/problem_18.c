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

int main(void) {
    int goc = docCay(cay);
    int hang[1001], dau = 0, cuoi = 0, trong = 0;
    if (goc) hang[cuoi++] = goc;
    while (dau < cuoi) {
        int u = hang[dau++];
        int con[] = {cay[u].trai, cay[u].phai};
        for (int i = 0; i < 2; i++) {
            if (!con[i]) trong = 1;
            else if (trong) {
                puts("NO");
                return 0;
            } else hang[cuoi++] = con[i];
        }
    }
    puts("YES");
    return 0;
}
