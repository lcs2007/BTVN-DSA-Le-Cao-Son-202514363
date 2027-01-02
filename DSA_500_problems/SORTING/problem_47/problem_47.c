#include <stdio.h>
#include <stdlib.h>
#define MAX 100000

int a[MAX];

void inDay(int b[], int n) {
    for (int i = 0; i < n; i++) printf("%s%d", i ? " " : "", b[i]);
    puts("");
}

int viTri[MAX], tam[MAX];
int dem[MAX];

void tron(int t, int p) {
    if (p - t < 2) return;
    int g = (t + p) / 2;
    tron(t, g);
    tron(g, p);
    int i = t, j = g;
    for (int k = t; k < p; k++) {
        if (j == p || (i < g && a[viTri[i]] < a[viTri[j]])) {
            dem[viTri[i]] += p - j;
            tam[k] = viTri[i++];
        } else {
            tam[k] = viTri[j++];
        }
    }
    for (int k = t; k < p; k++) viTri[k] = tam[k];
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    for (int i = 0; i < n; i++) viTri[i] = i;
    tron(0, n);
    inDay(dem, n);
    return 0;
}
