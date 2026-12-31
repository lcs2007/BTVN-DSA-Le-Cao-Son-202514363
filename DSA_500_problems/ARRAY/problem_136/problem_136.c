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

int a[100000];
unsigned char datDuoc[1000001];

int main(void) {
    int n = docSo(0, 100000);
    int tong = 0;
    for (int i = 0; i < n; i++) {
        a[i] = docSo(1, 2000000 - tong);
        tong += a[i];
    }

    datDuoc[0] = 1;
    int nua = tong / 2;
    for (int i = 0; i < n; i++) {
        for (int j = nua; j >= a[i]; j--) {
            if (datDuoc[j - a[i]]) datDuoc[j] = 1;
        }
    }
    while (!datDuoc[nua]) nua--;
    printf("%d\n", tong - 2 * nua);
    return 0;
}
