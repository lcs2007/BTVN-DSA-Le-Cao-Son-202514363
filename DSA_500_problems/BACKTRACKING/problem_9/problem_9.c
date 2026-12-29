#include <stdio.h>

char chuoi[13];

void doiCho(char *a, char *b) {
    char tam = *a;
    *a = *b;
    *b = tam;
}

void hoanVi(int i) {
    if (!chuoi[i]) {
        puts(chuoi);
        return;
    }
    int daChon[256] = {0};
    for (int j = i; chuoi[j]; j++) {
        unsigned char kyTu = (unsigned char)chuoi[j];
        if (daChon[kyTu]) continue;
        daChon[kyTu] = 1;
        doiCho(&chuoi[i], &chuoi[j]);
        hoanVi(i + 1);
        doiCho(&chuoi[i], &chuoi[j]);
    }
}

int main(void) {
    if (scanf("%12s", chuoi) != 1) return 1;
    hoanVi(0);
    return 0;
}
