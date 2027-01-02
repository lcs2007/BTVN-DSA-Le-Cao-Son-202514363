#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int thuTu(const void *x, const void *y) {
    const char *a = x, *b = y;
    char ab[61], ba[61];
    strcpy(ab, a);
    strcat(ab, b);
    strcpy(ba, b);
    strcat(ba, a);
    return strcmp(ba, ab);
}

int main(void) {
    static char so[10000][31];
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%30s", so[i]) != 1) return 1;
    qsort(so, n, sizeof so[0], thuTu);
    if (so[0][0] == '0') puts("0");
    else {
        for (int i = 0; i < n; i++) printf("%s", so[i]);
        puts("");
    }
    return 0;
}
