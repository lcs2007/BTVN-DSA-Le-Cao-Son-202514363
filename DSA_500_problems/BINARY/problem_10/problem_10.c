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

void timMinMax(int32_t a, int32_t b) {
    int32_t matNa = -(a < b);
    int32_t khac = (a ^ b) & matNa;
    printf("Nho nhat: %" PRId32 "\n", b ^ khac);
    printf("Lon nhat: %" PRId32 "\n", a ^ khac);
}

int main(void) {
    int32_t a = docSo(INT32_MIN, INT32_MAX);
    int32_t b = docSo(INT32_MIN, INT32_MAX);
    timMinMax(a, b);
    return 0;
}
