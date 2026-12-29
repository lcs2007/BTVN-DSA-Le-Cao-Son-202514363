#include <stdio.h>
#include <stdlib.h>

int docSo(int duoi, int tren) {
    long long x;
    if (scanf("%lld", &x) != 1 || x < duoi || x > tren) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return (int)x;
}

int n, ke[15][15], coNghiem;

void docDoThi(void) {
    n = docSo(1, 15);
    int m = docSo(0, n * n);
    for (int i = 0; i < m; i++) {
        int u = docSo(0, n - 1);
        int v = docSo(0, n - 1);
        ke[u][v] = ke[v][u] = 1;
    }
}

int duong[15], daDi[15];

void lietKe(int viTri) {
    if (viTri == n) {
        coNghiem = 1;
        for (int i = 0; i < n; i++)
            printf("%d%c", duong[i], i == n - 1 ? '\n' : ' ');
        return;
    }
    for (int v = 0; v < n; v++) {
        if (daDi[v]) continue;
        if (viTri > 0 && !ke[duong[viTri - 1]][v]) continue;
        duong[viTri] = v;
        daDi[v] = 1;
        lietKe(viTri + 1);
        daDi[v] = 0;
    }
}

int main(void) {
    docDoThi();
    lietKe(0);
    if (!coNghiem) puts("Khong co duong Hamilton");
    return 0;
}
