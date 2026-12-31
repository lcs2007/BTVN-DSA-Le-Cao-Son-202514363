#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int docSo(int duoi, int tren) {
    long long x;
    if (scanf("%lld", &x) != 1 || x < duoi || x > tren) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return (int)x;
}

int n, chuSo[40], coTu;
char tu[41];

void giaiMa(int i, int doDai) {
    if (i == n) {
        tu[doDai] = '\0';
        puts(tu);
        coTu = 1;
        return;
    }
    if (chuSo[i] == 0) return;
    tu[doDai] = 'A' + chuSo[i] - 1;
    giaiMa(i + 1, doDai + 1);

    if (i + 1 < n) {
        int cap = 10 * chuSo[i] + chuSo[i + 1];
        if (cap <= 26) {
            tu[doDai] = 'A' + cap - 1;
            giaiMa(i + 2, doDai + 1);
        }
    }
}

int main(void) {
    n = docSo(1, 40);
    for (int i = 0; i < n; i++) chuSo[i] = docSo(0, 9);
    giaiMa(0, 0);
    if (!coTu) puts("Khong co cach giai ma");
    return 0;
}
