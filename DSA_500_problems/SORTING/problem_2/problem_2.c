#include <stdio.h>
#include <stdlib.h>
#define MAX 3000

int a[MAX];

void inDay(int b[], int n) {
    for (int i = 0; i < n; i++) printf("%s%d", i ? " " : "", b[i]);
    puts("");
}

void chon(int b[], int dau, int n) {
    int nho = dau;
    for (int i = dau + 1; i < n; i++)
        if (b[i] < b[nho]) nho = i;
    int tam = b[dau];
    b[dau] = b[nho];
    b[nho] = tam;
}

void deQuy(int b[], int dau, int n) {
    if (dau >= n - 1) return;
    chon(b, dau, n);
    deQuy(b, dau + 1, n);
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    int b[MAX];
    for (int i = 0; i < n; i++) b[i] = a[i];
    for (int i = 0; i < n - 1; i++) chon(a, i, n);
    inDay(a, n);
    deQuy(b, 0, n);
    inDay(b, n);
    return 0;
}
