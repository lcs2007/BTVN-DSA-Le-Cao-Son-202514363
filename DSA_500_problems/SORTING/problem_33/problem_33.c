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

    int t = 0, p = n - 1, i = 0;
    while (i <= p) {
        if (a[i] == 0) {
            a[i++] = a[t];
            a[t++] = 0;
        } else if (a[i] == 2) {
            a[i] = a[p];
            a[p--] = 2;
        } else if (a[i] == 1) i++;
        else return 1;
    }
    inDay(a, n);
    return 0;
}
