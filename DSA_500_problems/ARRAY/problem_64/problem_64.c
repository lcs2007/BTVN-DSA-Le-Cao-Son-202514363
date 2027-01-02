#include <stdio.h>

#define GIOI_HAN 100000

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > GIOI_HAN) return 1;
    static int a[GIOI_HAN];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    long long tong = 0, trai = 0;
    for (int i = 0; i < n; i++) tong += a[i];
    for (int i = 0; i < n - 1; i++) {
        trai += a[i];
        if (trai == tong - trai) {
            printf("%d\n", i + 1);
            return 0;
        }
    }
    puts("-1");
    return 0;
}
