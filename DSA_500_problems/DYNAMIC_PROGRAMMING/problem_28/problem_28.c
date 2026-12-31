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

int gia[10001];
long long loiNhuan[10001];

int main(void) {
    int n = docSo(0, 10000);
    for (int i = 1; i <= n; i++) gia[i] = docSo(0, INT_MAX);
    for (int dai = 1; dai <= n; dai++) {
        for (int cat = 1; cat <= dai; cat++) {
            long long thu = gia[cat] + loiNhuan[dai - cat];
            if (thu > loiNhuan[dai]) loiNhuan[dai] = thu;
        }
    }
    printf("Doanh thu: %lld\n", loiNhuan[n]);
    return 0;
}
