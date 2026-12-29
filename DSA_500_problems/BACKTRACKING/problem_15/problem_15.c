#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <string.h>

int docSo(int duoi, int tren) {
    long long x;
    if (scanf("%lld", &x) != 1 || x < duoi || x > tren) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return (int)x;
}

char so[31], nhoNhat[31];

void doiCho(int i, int j) {
    char tam = so[i];
    so[i] = so[j];
    so[j] = tam;
}

void timMin(int i, int k) {
    if (!so[i] || k == 0) {
        if (strcmp(so, nhoNhat) < 0) strcpy(nhoNhat, so);
        return;
    }
    char nho = so[i];
    for (int j = i + 1; so[j]; j++)
        if (so[j] < nho) nho = so[j];

    if (nho == so[i]) {
        timMin(i + 1, k);
        return;
    }
    for (int j = i + 1; so[j]; j++) {
        if (so[j] != nho) continue;
        doiCho(i, j);
        timMin(i + 1, k - 1);
        doiCho(i, j);
    }
}

int main(void) {
    if (scanf("%30s", so) != 1) return 1;
    if (strspn(so, "0123456789") != strlen(so)) return 1;
    int k = docSo(0, INT_MAX);
    strcpy(nhoNhat, so);
    timMin(0, k);
    int i = 0;
    while (nhoNhat[i] == '0' && nhoNhat[i + 1]) i++;
    puts(nhoNhat + i);
    return 0;
}
