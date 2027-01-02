#include <stdio.h>
#include <stdlib.h>
#define MAX 20

int a[MAX], chon[MAX], n, k, daIn;

int daThu(int dau, int i) {
    for (int j = dau; j < i; j++)
        if (a[j] == a[i]) return 1;
    return 0;
}

void lietKe(int dau, int i, int dem) {
    if (dem == k) {
        for (int j = 0; j < k; j++) printf("%s%d", j ? " " : "", chon[j]);
        puts("");
        daIn = 1;
        return;
    }
    if (n - i < k - dem) return;
    if (!daThu(dau, i)) {
        chon[dem] = a[i];
        lietKe(i + 1, i + 1, dem + 1);
    }
    lietKe(dau, i + 1, dem);
}

int main(void) {
    if (scanf("%d%d", &n, &k) != 2 || n < 1 || n > MAX || k < 1 || k > MAX) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;
    lietKe(0, 0, 0);
    if (!daIn) puts("NONE");
    return 0;
}
