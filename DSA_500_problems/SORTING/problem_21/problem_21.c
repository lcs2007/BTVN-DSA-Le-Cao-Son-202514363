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

    int dem = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] != 0 && a[i] != 1) return 1;
        if (!a[i]) dem++;
    }
    for (int i = 0; i < n; i++) a[i] = i >= dem;
    inDay(a, n);
    return 0;
}
