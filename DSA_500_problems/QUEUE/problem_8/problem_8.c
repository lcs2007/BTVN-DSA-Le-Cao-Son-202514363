#include <stdio.h>
#include <stdlib.h>

#define MAX 300

typedef struct { int x, y; } O;

int m, n, dau, cuoi, buoc[MAX][MAX];
int a[MAX][MAX];
O hang[MAX * MAX];
O truoc[MAX][MAX];

int hopLe(int x, int y) {
    return x >= 0 && x < m && y >= 0 && y < n;
}

void them(int x, int y, int d) {
    buoc[x][y] = d;
    hang[cuoi++] = (O){x, y};
}

void inDuong(O dich) {
    int d = buoc[dich.x][dich.y];
    printf("%d\n", d);
    if (d < 0) return;
    O duong[MAX * MAX];
    for (int i = d; i >= 0; i--) {
        duong[i] = dich;
        if (i) dich = truoc[dich.x][dich.y];
    }
    for (int i = 0; i <= d; i++)
        printf("(%d,%d)%s", duong[i].x, duong[i].y, i == d ? "\n" : " ");
}

int main(void) {
    int dx[] = {-1, 1, 0, 0};
    int dy[] = {0, 0, -1, 1};
    if (scanf("%d%d", &m, &n) != 2 || m < 1 || m > MAX || n < 1 || n > MAX) return 1;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) {
            buoc[i][j] = -1;
            if (scanf("%d", &a[i][j]) != 1) return 1;
        }

    them(0, 0, 0);
    while (dau < cuoi) {
        O u = hang[dau++];
        int k = a[u.x][u.y];
        if (k < 1 || k >= (m > n ? m : n)) continue;
        for (int h = 0; h < 4; h++) {
            int x = u.x + dx[h] * k, y = u.y + dy[h] * k;
            if (!hopLe(x, y) || buoc[x][y] != -1) continue;
            truoc[x][y] = u;
            them(x, y, buoc[u.x][u.y] + 1);
        }
    }
    inDuong((O){m - 1, n - 1});
    return 0;
}
