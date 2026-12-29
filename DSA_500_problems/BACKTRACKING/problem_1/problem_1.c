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

int n, viTri[15], cot[15], cheoXuoi[30], cheoNguoc[30], coNghiem;

void datHau(int hang) {
    if (hang == n) {
        coNghiem = 1;
        for (int i = 0; i < n; i++)
            printf("%d%c", viTri[i] + 1, i == n - 1 ? '\n' : ' ');
        return;
    }
    for (int j = 0; j < n; j++) {
        int a = hang - j + n - 1, b = hang + j;
        if (cot[j] || cheoXuoi[a] || cheoNguoc[b]) continue;
        viTri[hang] = j;
        cot[j] = cheoXuoi[a] = cheoNguoc[b] = 1;
        datHau(hang + 1);
        cot[j] = cheoXuoi[a] = cheoNguoc[b] = 0;
    }
}

int main(void) {
    n = docSo(1, 15);
    datHau(0);
    if (!coNghiem) puts("Khong co loi giai");
    return 0;
}
