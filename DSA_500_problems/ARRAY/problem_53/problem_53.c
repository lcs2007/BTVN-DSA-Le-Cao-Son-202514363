#include <stdio.h>

#define GIOI_HAN 100000

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 2 || n > GIOI_HAN) return 1;
    static int a[GIOI_HAN];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    unsigned int tongXor = 0;
    for (int i = 0; i < n; i++) tongXor ^= (unsigned int)a[i];
    unsigned int bit = tongXor & (0u - tongXor);
    int x = 0, y = 0;
    for (int i = 0; i < n; i++) {
        if ((unsigned int)a[i] & bit) x ^= a[i];
        else y ^= a[i];
    }
    printf("%d %d\n", x < y ? x : y, x < y ? y : x);
    return 0;
}
