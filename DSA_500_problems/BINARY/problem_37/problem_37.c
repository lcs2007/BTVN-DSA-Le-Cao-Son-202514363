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
    int n = docSo(0, INT32_MAX);
    uint32_t matNa = 0;
    for (int i = 0; i < n; i++) {
        int x = docSo(0, 31);
        matNa ^= UINT32_C(1) << x;
    }
    if (matNa == 0) {
        puts("Khong co");
        return 0;
    }
    int dauTien = 1;
    for (int x = 0; x < 32; x++) {
        if (matNa & (UINT32_C(1) << x)) {
            if (!dauTien) printf(" ");
            printf("%d", x);
            dauTien = 0;
        }
    }
    printf("\n");
    return 0;
}
