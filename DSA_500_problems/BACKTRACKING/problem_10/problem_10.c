#include <stdio.h>
#include <stdlib.h>

int docSo(int duoi, int tren) {
    long long x;
    if (scanf("%lld", &x) != 1 || x < duoi || x > tren) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return (int)x;
}

int n, day[24], coNghiem;

void datCap(int x) {
    if (x == 0) {
        coNghiem = 1;
        for (int i = 0; i < 2 * n; i++)
            printf("%d%c", day[i], i == 2 * n - 1 ? '\n' : ' ');
        return;
    }
    for (int i = 0; i + x + 1 < 2 * n; i++) {
        int j = i + x + 1;
        if (day[i] || day[j]) continue;
        day[i] = day[j] = x;
        datCap(x - 1);
        day[i] = day[j] = 0;
    }
}

int main(void) {
    n = docSo(1, 12);
    datCap(n);
    if (!coNghiem) puts("Khong co loi giai");
    return 0;
}
