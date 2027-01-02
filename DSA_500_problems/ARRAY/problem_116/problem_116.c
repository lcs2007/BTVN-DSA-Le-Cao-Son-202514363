#include <stdio.h>

#define GIOI_HAN 100000

int main(void) {
    int n, k;
    if (scanf("%d%d", &n, &k) != 2 || n < 0 || n > GIOI_HAN) return 1;
    static int a[GIOI_HAN];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    int trai = 0, phai = n;
    while (trai < phai) {
        int giua = trai + (phai - trai) / 2;
        if (a[giua] < k) trai = giua + 1;
        else phai = giua;
    }
    printf("%d\n", trai < n && a[trai] == k ? trai : -1);
    return 0;
}
