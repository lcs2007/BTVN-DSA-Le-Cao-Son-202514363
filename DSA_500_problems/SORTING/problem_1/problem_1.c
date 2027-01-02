#include <stdio.h>
#include <stdlib.h>
#define MAX 3000

int a[MAX];

void inDay(int b[], int n) {
    for (int i = 0; i < n; i++) printf("%s%d", i ? " " : "", b[i]);
    puts("");
}

void chen(int b[], int i) {
    int x = b[i];
    while (i > 0 && b[i - 1] > x) {
        b[i] = b[i - 1];
        i--;
    }
    b[i] = x;
}

void deQuy(int b[], int n) {
    if (n < 2) return;
    deQuy(b, n - 1);
    chen(b, n - 1);
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    int b[MAX];
    for (int i = 0; i < n; i++) b[i] = a[i];
    for (int i = 1; i < n; i++) chen(a, i);
    inDay(a, n);
    deQuy(b, n);
    inDay(b, n);
    return 0;
}
