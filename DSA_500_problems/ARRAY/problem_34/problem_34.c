#include <stdio.h>

#define GIOI_HAN 100000

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > GIOI_HAN) return 1;
    static int a[GIOI_HAN];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    long long lai = 0;
    for (int i = 1; i < n; i++)
        if (a[i] > a[i - 1]) lai += (long long)a[i] - a[i - 1];
    printf("%lld\n", lai);
    return 0;
}
