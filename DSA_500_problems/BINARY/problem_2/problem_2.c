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
    uint32_t x = docSo(0, UINT32_MAX);
    int k = docSo(1, 32);
    uint32_t matNa = UINT32_C(1) << (k - 1);
    printf("Bit thu k: %d\n", (x & matNa) != 0);
    printf("Tat: %" PRIu32 "\n", x & ~matNa);
    printf("Bat: %" PRIu32 "\n", x | matNa);
    printf("Dao: %" PRIu32 "\n", x ^ matNa);
    return 0;
}
