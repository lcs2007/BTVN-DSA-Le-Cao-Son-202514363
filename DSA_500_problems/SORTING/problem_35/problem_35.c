#include <stdio.h>
#include <stdlib.h>
#define MAX 5000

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

    int m, b[MAX];
    if (scanf("%d", &m) != 1 || m < 1 || m > MAX) return 1;
    for (int i = 0; i < m; i++)
        if (scanf("%d", &b[i]) != 1) return 1;
    for (int i = 0; i < n; i++) {
        if (a[i] <= b[0]) continue;
        int x = a[i], j = 0;
        a[i] = b[0];
        while (j + 1 < m && b[j + 1] < x) {
            b[j] = b[j + 1];
            j++;
        }
        b[j] = x;
    }
    inDay(a, n);
    inDay(b, m);
    return 0;
}
