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

#define VO_CUC (LLONG_MAX / 4)
long long d[MAX_DINH][MAX_DINH];

int main(void) {
    int n = docSo(1, MAX_DINH);
    int m = docSo(0, MAX_CANH);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) d[i][j] = i == j ? 0 : VO_CUC;
    for (int i = 0; i < m; i++) {
        int u = docSo(0, n - 1);
        int v = docSo(0, n - 1);
        int w = docSo(INT_MIN, INT_MAX);
        if (w < d[u][v]) d[u][v] = w;
    }
    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            if (d[i][k] == VO_CUC) continue;
            for (int j = 0; j < n; j++) {
                if (d[k][j] == VO_CUC) continue;
                long long moi = d[i][k] + d[k][j];
                if (moi < d[i][j]) d[i][j] = moi;
                if (i == j && d[i][i] < 0) {
                    puts("Co chu trinh am");
                    return 0;
                }
            }
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j > 0) printf(" ");
            if (d[i][j] == VO_CUC) printf("INF");
            else printf("%lld", d[i][j]);
        }
        printf("\n");
    }
    return 0;
}
