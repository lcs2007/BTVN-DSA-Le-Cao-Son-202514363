#include <stdio.h>
#include <stdlib.h>
#define MAX 100000

int a[MAX];

void inDay(int b[], int n) {
    for (int i = 0; i < n; i++) printf("%s%d", i ? " " : "", b[i]);
    puts("");
}

unsigned khoa(int x, int dich) {
    return (((unsigned)x ^ 0x80000000u) >> dich) & 255u;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    static int tam[MAX];
    for (int dich = 0; dich < 32; dich += 8) {
        int viTri[256] = {0};
        for (int i = 0; i < n; i++) viTri[khoa(a[i], dich)]++;
        int tong = 0;
        for (int i = 0; i < 256; i++) {
            int dem = viTri[i];
            viTri[i] = tong;
            tong += dem;
        }
        for (int i = 0; i < n; i++) tam[viTri[khoa(a[i], dich)]++] = a[i];
        for (int i = 0; i < n; i++) a[i] = tam[i];
    }
    inDay(a, n);
    return 0;
}
