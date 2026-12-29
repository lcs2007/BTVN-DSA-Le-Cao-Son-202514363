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
    int n = docSo(1, INT32_MAX);
    int32_t ketQua = 0;
    for (int i = 0; i < n; i++) {
        int32_t x = docSo(INT32_MIN, INT32_MAX);
        ketQua ^= x;
    }
    printf("%" PRId32 "\n", ketQua);
    return 0;
}
