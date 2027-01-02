#include <stdio.h>
#include <stdlib.h>
#define MAX 100000

int a[MAX];

int viTri[MAX], tam[MAX];
long long tong;

void tron(int t, int p) {
    if (p - t < 2) return;
    int g = (t + p) / 2;
    tron(t, g);
    tron(g, p);
    int i = t, j = g;
    for (int k = t; k < p; k++) {
        if (j == p || (i < g && a[viTri[i]] <= a[viTri[j]])) {
            tam[k] = viTri[i++];
        } else {
            tong += g - i;
            tam[k] = viTri[j++];
        }
    }
    for (int k = t; k < p; k++) viTri[k] = tam[k];
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    for (int i = 0; i < n; i++) viTri[i] = i;
    tron(0, n);
    printf("%lld\n", tong);
    return 0;
}
