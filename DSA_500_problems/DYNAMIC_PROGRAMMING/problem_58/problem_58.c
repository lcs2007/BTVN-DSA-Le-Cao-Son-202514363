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

int a[2000], tang[2000], ketQua[2000];
int dai[2001][2001];

int soSanh(const void *a, const void *b) {
    int x = *(const int *)a, y = *(const int *)b;
    return (x > y) - (x < y);
}

int main(void) {
    int n = docSo(0, 2000);
    for (int i = 0; i < n; i++) {
        a[i] = docSo(INT_MIN, INT_MAX);
        tang[i] = a[i];
    }
    qsort(tang, n, sizeof tang[0], soSanh);
    int m = 0;
    for (int i = 0; i < n; i++)
        if (m == 0 || tang[i] != tang[m - 1]) tang[m++] = tang[i];

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (a[i - 1] == tang[j - 1]) dai[i][j] = dai[i - 1][j - 1] + 1;
            else {
                int tren = dai[i - 1][j], trai = dai[i][j - 1];
                dai[i][j] = tren > trai ? tren : trai;
            }
        }
    }
    int i = n, j = m, dem = 0;
    while (i > 0 && j > 0) {
        if (a[i - 1] == tang[j - 1]) {
            ketQua[dem++] = a[i - 1];
            i--;
            j--;
        } else if (dai[i - 1][j] >= dai[i][j - 1]) i--;
        else j--;
    }
    printf("Do dai: %d\nDay:", dem);
    while (dem > 0) printf(" %d", ketQua[--dem]);
    printf("\n");
    return 0;
}
