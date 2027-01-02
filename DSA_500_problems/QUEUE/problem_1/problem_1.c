#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int m, q, dem = 0, dau = 0;
    if (scanf("%d%d", &m, &q) != 2 || m < 1 || m > 100000 || q < 0 || q > 100000)
        return 1;
    int a[m];
    while (q--) {
        int lenh, x;
        if (scanf("%d", &lenh) != 1) return 1;
        if (lenh == 1) {
            if (scanf("%d", &x) != 1) return 1;
            if (dem == m) puts("Hang doi day");
            else {
                a[(dau + dem) % m] = x;
                dem++;
            }
        } else if (lenh == 4) {
            printf("%d\n", dem);
        } else if (!dem) {
            puts("Hang doi rong");
        } else {
            printf("%d\n", a[dau]);
            if (lenh == 2) {
                dau = (dau + 1) % m;
                dem--;
            }
        }
    }
    return 0;
}
