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

int64_t nhan(int64_t a, int64_t b) {
    if (a > 0 && (b > INT64_MAX / a || b < INT64_MIN / a)) {
        puts("Tran so");
        exit(EXIT_SUCCESS);
    }
    if (a < 0 && ((b > 0 && a < INT64_MIN / b) ||
                  (b < 0 && a < INT64_MAX / b))) {
        puts("Tran so");
        exit(EXIT_SUCCESS);
    }
    return a * b;
}

int64_t luyThuaDeQuy(int64_t x, uint32_t n) {
    if (n == 0) return 1;
    int64_t nua = luyThuaDeQuy(x, n >> 1);
    int64_t binhPhuong = nhan(nua, nua);
    if (n & 1) return nhan(binhPhuong, x);
    return binhPhuong;
}

int64_t luyThuaLap(int64_t x, uint32_t n) {
    int64_t ketQua = 1;
    while (n > 0) {
        if (n & 1) ketQua = nhan(ketQua, x);
        n >>= 1;
        if (n > 0) x = nhan(x, x);
    }
    return ketQua;
}

int main(void) {
    int64_t x = docSo(INT32_MIN, INT32_MAX);
    uint32_t n = docSo(0, UINT32_MAX);
    int64_t deQuy = luyThuaDeQuy(x, n);
    int64_t lap = luyThuaLap(x, n);
    printf("De quy: %" PRId64 "\n", deQuy);
    printf("Lap: %" PRId64 "\n", lap);
    return 0;
}
