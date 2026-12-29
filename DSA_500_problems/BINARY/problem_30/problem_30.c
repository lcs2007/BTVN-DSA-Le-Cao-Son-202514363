#include <stdio.h>
#include <stdlib.h>
#include <inttypes.h>

int64_t docSo(int64_t duoi, int64_t tren) {
    int64_t x;
    if (scanf("%" SCNd64, &x) != 1 || x < duoi || x > tren) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return x;
}

int main(void) {
    int64_t n = docSo(INT32_MIN, INT32_MAX);
    int64_t doLon = n < 0 ? -n : n;
    int64_t tich = (doLon << 4) - doLon;
    int64_t nua = tich >> 1;
    int64_t thuong = tich >> 4;

    printf("15n: %" PRId64 "\n", n < 0 ? -tich : tich);
    if (doLon & 1) puts("7.5n: can n chan");
    else printf("7.5n: %" PRId64 "\n", n < 0 ? -nua : nua);
    printf("15n/16: %" PRId64 "\n", n < 0 ? -thuong : thuong);
    return 0;
}
