#include <stdio.h>
#include <stdlib.h>

typedef struct { int x, y; } O;

int m, n, a[300][300];

void toVung(int x, int y, int mauMoi) {
    static O hang[90000];
    int dau = 0, cuoi = 0, cu = a[x][y];
    if (cu == mauMoi) return;
    a[x][y] = mauMoi;
    hang[cuoi++] = (O){x, y};
    while (dau < cuoi) {
        O u = hang[dau++];
        for (int i = u.x - 1; i <= u.x + 1; i++)
            for (int j = u.y - 1; j <= u.y + 1; j++) {
                if (i < 0 || i >= m || j < 0 || j >= n || a[i][j] != cu) continue;
                a[i][j] = mauMoi;
                hang[cuoi++] = (O){i, j};
            }
    }
}

int main(void) {
    if (scanf("%d%d", &m, &n) != 2 || m < 1 || m > 300 || n < 1 || n > 300) return 1;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            if (scanf("%d", &a[i][j]) != 1) return 1;

    int x, y, mau;
    if (scanf("%d%d%d", &x, &y, &mau) != 3 || x < 0 || x >= m || y < 0 || y >= n)
        return 1;
    toVung(x, y, mau);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) printf("%s%d", j ? " " : "", a[i][j]);
        puts("");
    }
    return 0;
}
