#include <stdio.h>
#include <stdlib.h>
#define MAX 100000

int a[MAX];

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 2 || n > MAX) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    int dem[10] = {0}, j = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < 0 || a[i] > 9) return 1;
        dem[a[i]]++;
    }
    for (int x = 9; x >= 0; x--)
        for (int i = 0; i < dem[x]; i++) a[j++] = x;
    for (int i = 0; i < n; i += 2) printf("%d", a[i]);
    putchar(' ');
    for (int i = 1; i < n; i += 2) printf("%d", a[i]);
    puts("");
    return 0;
}
