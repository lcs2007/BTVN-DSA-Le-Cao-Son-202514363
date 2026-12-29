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

int hang, cot, meCung[30][30], dichX, dichY;
int totNhat[30][30];

void timDuong(int x, int y, int buoc) {
    if (x < 0 || x >= hang || y < 0 || y >= cot || !meCung[x][y]) return;
    if (buoc >= totNhat[x][y]) return;
    int conLai = abs(x - dichX) + abs(y - dichY);
    if (buoc + conLai >= totNhat[dichX][dichY]) return;

    totNhat[x][y] = buoc;
    if (x == dichX && y == dichY) return;
    timDuong(x + 1, y, buoc + 1);
    timDuong(x, y + 1, buoc + 1);
    timDuong(x - 1, y, buoc + 1);
    timDuong(x, y - 1, buoc + 1);
}

int main(void) {
    hang = docSo(1, 30);
    cot = docSo(1, 30);
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            meCung[i][j] = docSo(0, 1);
            totNhat[i][j] = hang * cot;
        }
    }
    int x = docSo(0, hang - 1);
    int y = docSo(0, cot - 1);
    dichX = docSo(0, hang - 1);
    dichY = docSo(0, cot - 1);
    timDuong(x, y, 0);
    int dapAn = totNhat[dichX][dichY];
    if (dapAn == hang * cot) puts("Khong co duong di");
    else printf("So buoc it nhat: %d\n", dapAn);
    return 0;
}
