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

    int nho = a[0], lon = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < nho) nho = a[i];
        if (a[i] > lon) lon = a[i];
    }
    if ((long long)lon - nho > 1000000) return 1;
    int r = lon - nho + 1;
    int *dem = calloc(r, sizeof *dem);
    if (!dem) return 1;
    for (int i = 0; i < n; i++) dem[a[i] - nho]++;
    int j = 0;
    for (int i = 0; i < r; i++)
        for (int k = 0; k < dem[i]; k++) a[j++] = i + nho;
    free(dem);
    inDay(a, n);
    return 0;
}
