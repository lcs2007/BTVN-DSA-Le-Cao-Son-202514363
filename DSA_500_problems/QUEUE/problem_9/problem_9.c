#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 1;
    static char hang[100000][18] = {"1"};
    int dau = 0, cuoi = 1;
    while (dau < n) {
        const char *s = hang[dau++];
        printf("%s%s", s, dau == n ? "\n" : " ");
        size_t dai = strlen(s);
        for (char bit = '0'; bit <= '1' && cuoi < n; bit++) {
            memcpy(hang[cuoi], s, dai);
            hang[cuoi][dai] = bit;
            hang[cuoi++][dai + 1] = 0;
        }
    }
    return 0;
}
