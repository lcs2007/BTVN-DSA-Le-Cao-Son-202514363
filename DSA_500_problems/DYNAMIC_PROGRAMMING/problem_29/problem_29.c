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

long long tich[119];

int main(void) {
    int n = docSo(1, 118);
    for (int dai = 1; dai <= n; dai++) {
        tich[dai] = dai;
        for (int cat = 1; cat < dai; cat++) {
            long long moi = cat * tich[dai - cat];
            if (moi > tich[dai]) tich[dai] = moi;
        }
    }
    printf("Tich lon nhat: %lld\n", tich[n]);
    return 0;
}
