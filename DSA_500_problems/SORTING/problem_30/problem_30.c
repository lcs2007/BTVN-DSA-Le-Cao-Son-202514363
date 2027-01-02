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
    char s[19];
    if (scanf("%18s", s) != 1) return 1;
    int dem[26] = {0}, dai = 0;
    char trai[10], giua = 0;
    for (int i = 0; s[i]; i++) {
        if (s[i] < 'a' || s[i] > 'z') return 1;
        dem[s[i] - 'a']++;
    }
    for (int i = 0; i < 26; i++) {
        if (dem[i] % 2) {
            if (giua) {
                puts("NONE");
                return 0;
            }
            giua = (char)('a' + i);
        }
        for (int j = 0; j < dem[i] / 2; j++) trai[dai++] = (char)('a' + i);
    }
    trai[dai] = 0;
    do {
        printf("%s", trai);
        if (giua) putchar(giua);
        for (int i = dai - 1; i >= 0; i--) putchar(trai[i]);
        puts("");
    } while (keTiep(trai, dai));
    return 0;
}
