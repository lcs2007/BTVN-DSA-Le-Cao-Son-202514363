#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int docSo(int duoi, int tren) {
    long long x;
    if (scanf("%lld", &x) != 1 || x < duoi || x > tren) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return (int)x;
}

int n, bang[30][30], daXet[30][30];
int hang[900], cot[900];

int timDuong(int x, int y, int buoc) {
    if (x < 0 || x >= n || y < 0 || y >= n || daXet[x][y]) return 0;
    daXet[x][y] = 1;
    hang[buoc] = x;
    cot[buoc] = y;
    if (x == n - 1 && y == n - 1) {
        for (int i = 0; i <= buoc; i++) {
            if (i > 0) printf(" -> ");
            printf("(%d,%d)", hang[i], cot[i]);
        }
        printf("\n");
        return 1;
    }
    int k = bang[x][y];
    if (k >= n) return 0;
    return timDuong(x + k, y, buoc + 1)
        || timDuong(x, y + k, buoc + 1)
        || timDuong(x - k, y, buoc + 1)
        || timDuong(x, y - k, buoc + 1);
}

int main(void) {
    n = docSo(1, 30);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            bang[i][j] = docSo(1, INT_MAX);
    if (!timDuong(0, 0, 0)) puts("Khong co duong di");
    return 0;
}
