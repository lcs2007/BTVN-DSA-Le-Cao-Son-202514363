#include <stdio.h>
#include <stdlib.h>
#define MAX 100000

int a[MAX];

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    int t = -1, p = -1, lon = a[0], nho = a[n - 1];
    for (int i = 1; i < n; i++) {
        if (a[i] < lon) p = i;
        else lon = a[i];
    }
    for (int i = n - 2; i >= 0; i--) {
        if (a[i] > nho) t = i;
        else nho = a[i];
    }
    if (p < 0) puts("-1");
    else printf("%d %d\n", t, p);
    return 0;
}
