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

int bang[500][500], diem[500][500];

int main(void) {
    int hang = docSo(1, 500);
    int cot = docSo(1, 500);
    for (int i = 0; i < hang; i++)
        for (int j = 0; j < cot; j++)
            bang[i][j] = docSo(-1, 1);

    for (int i = hang - 1; i >= 0; i--) {
        int huong = i % 2 == 0 ? 1 : -1;
        int dau = huong == 1 ? cot - 1 : 0;
        for (int j = dau; j >= 0 && j < cot; j -= huong) {
            if (bang[i][j] == -1) continue;
            int duoi = i + 1 < hang ? diem[i + 1][j] : 0;
            int ke = j + huong;
            int ngang = ke >= 0 && ke < cot ? diem[i][ke] : 0;
            diem[i][j] = bang[i][j] + (duoi > ngang ? duoi : ngang);
        }
    }
    printf("Diem: %d\n", diem[0][0]);
    return 0;
}
