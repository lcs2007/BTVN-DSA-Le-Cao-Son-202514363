#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

#define GIOI_HAN 1000

int docSo(void) {
    int x;
    if (scanf("%d", &x) != 1) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return x;
}

int docSoLuong(void) {
    int n = docSo();
    if (n < 0 || n > GIOI_HAN) {
        fprintf(stderr, "So luong khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return n;
}

int timGoc(int a[], int n, int i, long long duoi, long long tren) {
    while (i < n && (a[i] <= duoi || a[i] >= tren)) i++;
    return i;
}

int cungCay(int a[], int b[], int n, int i, int j, long long duoi, long long tren) {
    i = timGoc(a, n, i, duoi, tren);
    j = timGoc(b, n, j, duoi, tren);
    if (i == n || j == n) return i == j;
    if (a[i] != b[j]) return 0;

    int x = a[i];
    return cungCay(a, b, n, i + 1, j + 1, duoi, x)
        && cungCay(a, b, n, i + 1, j + 1, x, tren);
}

int main(void) {
    int n = docSoLuong();
    int a[GIOI_HAN], b[GIOI_HAN];
    for (int i = 0; i < n; i++) a[i] = docSo();
    for (int i = 0; i < n; i++) b[i] = docSo();
    int giong = cungCay(a, b, n, 0, 0, LLONG_MIN, LLONG_MAX);
    puts(giong ? "Giong nhau" : "Khac nhau");
    return 0;
}
