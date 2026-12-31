#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define MAX_DINH 1000
#define MAX_CANH 10000

int docSo(int duoi, int tren) {
    long long x;
    if (scanf("%lld", &x) != 1 || x < duoi || x > tren) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return (int)x;
}

int cha[MAX_DINH], kichThuoc[MAX_DINH];

int timGoc(int u) {
    if (cha[u] != u) cha[u] = timGoc(cha[u]);
    return cha[u];
}

int gop(int u, int v) {
    int a = timGoc(u), b = timGoc(v);
    if (a == b) return 0;
    if (kichThuoc[a] < kichThuoc[b]) {
        int tam = a;
        a = b;
        b = tam;
    }
    cha[b] = a;
    kichThuoc[a] += kichThuoc[b];
    return 1;
}

int main(void) {
    int n = docSo(1, MAX_DINH);
    int m = docSo(0, MAX_CANH);
    for (int i = 0; i < n; i++) {
        cha[i] = i;
        kichThuoc[i] = 1;
    }
    for (int i = 0; i < m; i++) {
        int lenh = docSo(1, 3);
        int u = docSo(0, n - 1);
        if (lenh == 3) {
            printf("%d\n", kichThuoc[timGoc(u)]);
        } else {
            int v = docSo(0, n - 1);
            if (lenh == 1) gop(u, v);
            else puts(timGoc(u) == timGoc(v) ? "Cung tap" : "Khac tap");
        }
    }
    return 0;
}
