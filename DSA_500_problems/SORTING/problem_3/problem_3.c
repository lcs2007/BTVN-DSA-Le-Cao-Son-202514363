#include <stdio.h>
#include <stdlib.h>
#define MAX 3000

int a[MAX];

void inDay(int b[], int n) {
    for (int i = 0; i < n; i++) printf("%s%d", i ? " " : "", b[i]);
    puts("");
}

int noiBot(int b[], int n) {
    int doi = 0;
    for (int i = 1; i < n; i++) {
        if (b[i - 1] > b[i]) {
            int tam = b[i];
            b[i] = b[i - 1];
            b[i - 1] = tam;
            doi = 1;
        }
    }
    return doi;
}

void deQuy(int b[], int n) {
    if (n > 1 && noiBot(b, n)) deQuy(b, n - 1);
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    int b[MAX];
    for (int i = 0; i < n; i++) b[i] = a[i];
    for (int i = n; i > 1; i--)
        if (!noiBot(a, i)) break;
    inDay(a, n);
    deQuy(b, n);
    inDay(b, n);
    return 0;
}
