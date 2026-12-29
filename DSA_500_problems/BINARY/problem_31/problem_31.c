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

uint32_t daoBit(uint32_t x) {
    static const uint32_t bang[16] = {
        0, 8, 4, 12, 2, 10, 6, 14,
        1, 9, 5, 13, 3, 11, 7, 15
    };
    uint32_t ketQua = 0;
    for (int i = 0; i < 8; i++) {
        ketQua = (ketQua << 4) | bang[x & 15u];
        x >>= 4;
    }
    return ketQua;
}

int main(void) {
    uint32_t x = docSo(0, UINT32_MAX);
    printf("%" PRIu32 "\n", daoBit(x));
    return 0;
}
