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

int k, mau[15];

int hopLe(int v, int c) {
    if (ke[v][v]) return 0;
    for (int u = 0; u < v; u++)
        if (ke[u][v] && mau[u] == c) return 0;
    return 1;
}

void toMau(int v) {
    if (v == n) {
        coNghiem = 1;
        for (int i = 0; i < n; i++)
            printf("%d%c", mau[i], i == n - 1 ? '\n' : ' ');
        return;
    }
    for (int c = 1; c <= k; c++) {
        if (!hopLe(v, c)) continue;
        mau[v] = c;
        toMau(v + 1);
        mau[v] = 0;
    }
}

int main(void) {
    docDoThi();
    k = docSo(1, 15);
    toMau(0);
    if (!coNghiem) puts("Khong the to mau");
    return 0;
}
