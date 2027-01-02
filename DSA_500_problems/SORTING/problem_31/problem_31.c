#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void doi(char *x, char *y) {
    char tam = *x;
    *x = *y;
    *y = tam;
}

int keTiep(char s[], int n) {
    int i = n - 2;
    while (i >= 0 && s[i] >= s[i + 1]) i--;
    if (i < 0) return 0;
    int j = n - 1;
    while (s[j] <= s[i]) j--;
    doi(&s[i], &s[j]);
    for (int t = i + 1, p = n - 1; t < p; t++, p--) doi(&s[t], &s[p]);
    return 1;
}

int main(void) {
    char s[10];
    if (scanf("%9s", s) != 1) return 1;
    int n = (int)strlen(s), daIn = 0;
    while (keTiep(s, n)) {
        puts(s);
        daIn = 1;
    }
    if (!daIn) puts("NONE");
    return 0;
}
