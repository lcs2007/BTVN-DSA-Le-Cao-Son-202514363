#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define GIOI_HAN 10000

typedef struct Nut {
    struct Nut *con[52];
    int ketThuc;
} Nut;

int chiSo(char c) {
    if (c >= 'a' && c <= 'z') return c - 'a';
    if (c >= 'A' && c <= 'Z') return c - 'A' + 26;
    return -1;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000) return 1;
    Nut *cay = calloc(100 * n + 1, sizeof *cay);
    if (!cay) return 1;
    int soNut = 1;
    char tu[101], chuoi[GIOI_HAN + 1];
    for (int i = 0; i < n; i++) {
        if (scanf("%100s", tu) != 1) {
            free(cay);
            return 1;
        }
        Nut *nut = cay;
        for (int j = 0; tu[j]; j++) {
            int c = chiSo(tu[j]);
            if (c < 0) {
                free(cay);
                return 1;
            }
            if (!nut->con[c]) nut->con[c] = &cay[soNut++];
            nut = nut->con[c];
        }
        nut->ketThuc = 1;
    }

    if (scanf("%10000s", chuoi) != 1) {
        free(cay);
        return 1;
    }
    int dai = (int)strlen(chuoi);
    int tachDuoc[GIOI_HAN + 1] = {1};
    for (int i = 0; i < dai; i++) {
        if (!tachDuoc[i]) continue;
        Nut *nut = cay;
        for (int j = i; j < dai; j++) {
            int c = chiSo(chuoi[j]);
            if (c < 0 || !nut->con[c]) break;
            nut = nut->con[c];
            if (nut->ketThuc) tachDuoc[j + 1] = 1;
        }
    }
    puts(tachDuoc[dai] ? "Tach duoc" : "Khong tach duoc");
    free(cay);
    return 0;
}
