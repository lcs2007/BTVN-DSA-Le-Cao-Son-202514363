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

long long totNhat[100001];

int main(void) {
    int n = docSo(0, 10000);
    int sucChua = docSo(0, 100000);
    for (int i = 0; i < n; i++) {
        int khoiLuong = docSo(0, INT_MAX);
        int giaTri = docSo(0, INT_MAX);
        for (int j = sucChua; j >= khoiLuong; j--) {
            long long neuChon = totNhat[j - khoiLuong] + giaTri;
            if (neuChon > totNhat[j]) totNhat[j] = neuChon;
        }
    }
    printf("%lld\n", totNhat[sucChua]);
    return 0;
}
