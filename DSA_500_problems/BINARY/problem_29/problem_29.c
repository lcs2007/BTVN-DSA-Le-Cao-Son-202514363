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

uint32_t xoayTrai(uint32_t x, unsigned k) {
    k %= 32;
    if (k == 0) return x;
    return (x << k) | (x >> (32 - k));
}

uint32_t xoayPhai(uint32_t x, unsigned k) {
    k %= 32;
    if (k == 0) return x;
    return (x >> k) | (x << (32 - k));
}

int main(void) {
    uint32_t x = docSo(0, UINT32_MAX);
    uint32_t k = docSo(0, UINT32_MAX);
    printf("Xoay trai: %" PRIu32 "\n", xoayTrai(x, k));
    printf("Xoay phai: %" PRIu32 "\n", xoayPhai(x, k));
    return 0;
}
