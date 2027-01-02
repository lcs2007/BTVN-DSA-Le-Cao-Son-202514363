#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int m, q, dem = 0;
    if (scanf("%d%d", &m, &q) != 2 || m < 1 || m > 100000 || q < 0 || q > 100000)
        return 1;
    int a[m];
    while (q--) {
        int lenh, x;
        if (scanf("%d", &lenh) != 1) return 1;
        if (lenh == 1) {
            if (scanf("%d", &x) != 1) return 1;
            if (dem == m) puts("Ngan xep day");
            else {
                a[dem] = x;
                dem++;
            }
        } else if (lenh == 4) {
            printf("%d\n", dem);
        } else if (!dem) {
            puts("Ngan xep rong");
        } else {
            printf("%d\n", a[dem - 1]);
            if (lenh == 2) {
                dem--;
            }
        }
    }
    return 0;
}
