#include <stdio.h>
#include <stdlib.h>
#define MAX 10000

int a[MAX];

void inDay(int b[], int n) {
    for (int i = 0; i < n; i++) printf("%s%d", i ? " " : "", b[i]);
    puts("");
}

void doi(int i, int j) {
    int tam = a[i];
    a[i] = a[j];
    a[j] = tam;
}

int chia(int t, int p) {
    doi((t + p) / 2, p);
    int viTri = t;
    for (int i = t; i < p; i++)
        if (a[i] < a[p]) doi(i, viTri++);
    doi(viTri, p);
    return viTri;
}

void sapXep(int t, int p) {
    while (t < p) {
        int k = chia(t, p);
        if (k - t < p - k) {
            sapXep(t, k - 1);
            t = k + 1;
        } else {
            sapXep(k + 1, p);
            p = k - 1;
        }
    }
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    sapXep(0, n - 1);
    inDay(a, n);
    return 0;
}
