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

long long lonHon(long long x, long long y) {
    return x > y ? x : y;
}

int main(void) {
    int n = docSo(0, 100000);
    if (n < 4) {
        puts("Khong du phan tu");
        return 0;
    }
    long long mot = LLONG_MIN, hai = LLONG_MIN;
    long long ba = LLONG_MIN, bon = LLONG_MIN;
    for (int i = 0; i < n; i++) {
        long long x = docSo(INT_MIN, INT_MAX);
        if (i >= 3) bon = lonHon(bon, ba + x);
        if (i >= 2) ba = lonHon(ba, hai - x);
        if (i >= 1) hai = lonHon(hai, mot + x);
        mot = lonHon(mot, -x);
    }
    printf("%lld\n", bon);
    return 0;
}
