#include <stdio.h>
#include <stdlib.h>

typedef struct { int trai, phai; } Doan;

int main(void) {
    static int a[100000];
    static Doan ngan[100000];
    int n, dem = 0;
    if (scanf("%d", &n) != 1 || n < 0 || n > 100000) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;
    if (n > 1) ngan[dem++] = (Doan){0, n - 1};
    while (dem) {
        Doan d = ngan[--dem];
        int i = d.trai, j = d.phai, chot = a[(i + j) / 2];
        while (i <= j) {
            while (a[i] < chot) i++;
            while (a[j] > chot) j--;
            if (i <= j) {
                int tam = a[i];
                a[i] = a[j];
                a[j] = tam;
                i++;
                j--;
            }
        }
        if (d.trai < j) ngan[dem++] = (Doan){d.trai, j};
        if (i < d.phai) ngan[dem++] = (Doan){i, d.phai};
    }
    for (int i = 0; i < n; i++) printf("%s%d", i ? " " : "", a[i]);
    puts("");
    return 0;
}
