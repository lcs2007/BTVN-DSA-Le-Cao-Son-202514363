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

void doiCon(int u) {
    int tam = cay[u].trai;
    cay[u].trai = cay[u].phai;
    cay[u].phai = tam;
}

void dao(int u) {
    if (!u) return;
    doiCon(u);
    dao(cay[u].trai);
    dao(cay[u].phai);
}

void tienTu(int u) {
    if (!u) return;
    in(u);
    tienTu(cay[u].trai);
    tienTu(cay[u].phai);
}

int main(void) {
    int goc = docCay(cay);
    if (!goc) {
        puts("NULL\nNULL");
        return 0;
    }
    Nut banSao[1001];
    for (int i = 1; i <= 1000; i++) banSao[i] = cay[i];
    dao(goc);
    tienTu(goc);
    puts("");
    daIn = 0;
    for (int i = 1; i <= 1000; i++) cay[i] = banSao[i];
    int hang[1001], dau = 0, dem = 0;
    hang[dem++] = goc;
    while (dau < dem) {
        int u = hang[dau++];
        doiCon(u);
        if (cay[u].trai) hang[dem++] = cay[u].trai;
        if (cay[u].phai) hang[dem++] = cay[u].phai;
    }
    tienTu(goc);
    puts("");
    return 0;
}
