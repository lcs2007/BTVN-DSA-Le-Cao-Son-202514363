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

uint32_t triTuyetDoi(int32_t x) {
    uint32_t u = (uint32_t)x;
    uint32_t matNa = 0u - (u >> 31);
    return (u ^ matNa) - matNa;
}

int main(void) {
    int32_t x = docSo(INT32_MIN, INT32_MAX);
    printf("%" PRIu32 "\n", triTuyetDoi(x));
    return 0;
}
