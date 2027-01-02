#include <stdio.h>
#include <stdlib.h>
#define MAX 100000

int a[MAX];

void inDay(int b[], int n) {
    for (int i = 0; i < n; i++) printf("%s%d", i ? " " : "", b[i]);
    puts("");
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    int dau = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            int tam = a[i];
            a[i] = a[dau];
            a[dau++] = tam;
        }
    }
    inDay(a, n);
    return 0;
}
