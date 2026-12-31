#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int docSo(int duoi, int tren) {
    long long x;
    if (scanf("%lld", &x) != 1 || x < duoi || x > tren) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return (int)x;
}

#define GIOI_HAN 100000
int a[GIOI_HAN];

int docMang(void) {
    int n = docSo(0, GIOI_HAN);
    for (int i = 0; i < n; i++) a[i] = docSo(INT_MIN, INT_MAX);
    return n;
}

int main(void) {
    int n = docMang();
    int trai = 0, phai = n - 1, dem = 0;
    while (trai <= phai) {
        long long x = llabs(a[trai]);
        long long y = llabs(a[phai]);
        long long lon = x > y ? x : y;
        dem++;
        while (trai <= phai && llabs(a[trai]) == lon) trai++;
        while (trai <= phai && llabs(a[phai]) == lon) phai--;
    }
    printf("%d\n", dem);
    return 0;
}
