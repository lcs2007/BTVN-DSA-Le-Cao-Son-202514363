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
    int64_t a = docSo(INT32_MIN, INT32_MAX);
    int64_t b = docSo(INT32_MIN, INT32_MAX);
    puts((a & 1) ? "Le" : "Chan");
    uint32_t khacDau = ((uint32_t)a ^ (uint32_t)b) >> 31;
    puts(khacDau ? "Khac dau" : "Cung dau");
    printf("Tang mot: %" PRId64 "\n", -(~a));
    a ^= b;
    b ^= a;
    a ^= b;
    printf("Sau khi doi: %" PRId64 " %" PRId64 "\n", a, b);
    return 0;
}
